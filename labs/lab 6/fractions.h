#ifndef FRACTIONS_H_INCLUDED
#define FRACTIONS_H_INCLUDED
#include<iostream>
#include "getUserInput.h"

using namespace std;

//fraction struct with numerator, denomitanor, and whole number
struct fraction{
    int num, den, whole;
 };

//this function will return the greatest common denominator
int gcd(int x, int y){
    if (y == 0)//if y is 0, x will be the greatest common denominator
        return x;

    return gcd(y, x%y);//call the function again and send the remainder of x/y as y
}

//this function will handle invlid (non-integer) inputs from the user
void decCalc (fraction f ,float &x){//decimal conversion of a fraction
    x = (float)f.whole+(float)f.num/f.den;
}

//this function will simplify a given fraction
void reduceFraction (fraction &f){
    int cDen = gcd(f.num, f.den);       //determin the greated commond denominator
    f.den /= cDen;
    f.num /= cDen;

    f.whole += f.num/f.den;  //sets whole numbers
    f.num = f.num%f.den;    //sets numerator as the remainder

    //sets negatives properly (whole numbers first, then numerator if no whole numbers)
    if (f.whole < 0 || f.num < 0 || f.den < 0){
        f.den = abs(f.den);
        f.num = abs(f.num);
        if (f.whole != 0 && f.whole > 0)    //if the numerator is not zero or negative, make it negative
            f.whole *= -1;
        else if (f.whole == 0)              //if there is no whole number, make the numerator negative
            f.num *= -1;
    }
}

//this function will print simplified fractions
void displayFraction (fraction f){
    if(f.whole != 0 || f.num == 0)//output whole numbers, only if there is no numerator, or the result is 0
        cout << f.whole << " ";

    if (f.num != 0)//only print this if there is a fraction leftover
        cout << f.num << "/" << f.den;
    cout << endl;
}

//calculate the sum of two fractions, simplify, and return the results
void addFractions (fraction f1, fraction f2, fraction &f3){
    f3.whole = 0;
    if (f1.whole < 0){
        f1.whole *= -1;
        f1.num += f1.whole*f1.den;
        f1.num *= -1;
    }
    else
        f1.num += f1.whole*f1.den;

    if (f2.whole < 0){
        f2.whole *= -1;
        f2.num += f2.whole*f2.den;
        f2.num *= -1;
    }
    else
        f2.num += f2.whole*f2.den;

    f3.den = f1.den*f2.den;
    f3.num = f1.num*(f3.den/f1.den) + f2.num*(f3.den/f2.den);
    reduceFraction(f3);
}

//calculate the sum of a given array of fractions
void sumFractions (fraction f[],int len, fraction &sumf){
    sumf.whole = 0;
    sumf.num = 0;
    sumf.den = 1;

    for(int i=0; i<len; i++)
        addFractions(sumf, f[i], sumf);
}

//calculate the product of given two fractions, simplify, and return the results
void productFractions (fraction f1, fraction f2 , fraction &f3){
    f3.whole = 0;

    if (f1.whole !=0)
        f1.num += f1.whole*f1.den;
    if (f2.whole !=0)
        f2.num += f2.whole*f2.den;

    f3.den = f1.den*f2.den;
    f3.num = f1.num*f2.num;
    reduceFraction(f3);
}

//calculate the average of a given array of fractions
void averageFractions (fraction f[], int len, fraction &af){
    fraction df;    //divisor fraction

    /*initialize divisor fraction
    the average is fractions divided by number of fractions
    arithmetically this is the same as multiplying 1/num of fractions*/
    df.whole = 0;
    df.num = 1;
    df.den = len;

    //calculate the average
    sumFractions(f, len, af);
    productFractions(af, df, af);
}

//get a fraction from the user
void enterFractionValue(fraction &afract){
    getInput("Please enter the fraction's whole number: ",afract.whole);
    getInput("Please enter the fraction's numerator: ",afract.num);
    getInput("Please enter the fraction's denominator: ", 0,afract.den);
    cout << endl;
}

#endif // FRACTIONS_H_INCLUDED
