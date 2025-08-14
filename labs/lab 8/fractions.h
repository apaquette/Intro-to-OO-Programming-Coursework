#ifndef FRACTIONS_H_INCLUDED
#define FRACTIONS_H_INCLUDED
#include<iostream>

using namespace std;

//fraction struct with numerator, denomitanor, and whole number
class Fraction{
    private:
        int num, den, whole;
        const static char slash;
    public:
        Fraction(int=0,int=1);
        Fraction(int,int,int);
        void reduceFraction();
        void displayFraction();
        void addFractions (Fraction, Fraction);
        void sumFractions (Fraction*, int);
        void productFractions (Fraction, Fraction);
        void averageFractions (Fraction*, int, Fraction&);
        void enterFractionValue (int, int, int);
        void enterFractionValue (int, int);
        static bool compareTwoFractions (Fraction, Fraction);
        float decCalc();
 };

const char Fraction::slash = '/';

Fraction::Fraction (int num, int den){
    this->whole = 0;
    this->num = num;
    this->den = den;
    this->reduceFraction();
}

Fraction::Fraction (int whole, int num, int den){
    this->whole = whole;
    this->num = num;
    this->den = den;
    this->reduceFraction();
}

//this function will return the greatest common denominator
int gcd(int x, int y){
    if (y == 0)//if y is 0, x will be the greatest common denominator
        return x;

    return gcd(y, x%y);//call the function again and send the remainder of x/y as y
}

//this function will calculate the decimal value of a fraction
float Fraction::decCalc (){//decimal conversion of a fraction
    int x = (float)whole+(float)num/den;
    return x;
}

//this function will simplify a given fraction
void Fraction::reduceFraction (){
    int cDen = gcd(num, den);       //determin the greated commond denominator
    den /= cDen;
    num /= cDen;

    whole += num/den;  //sets whole numbers
    num = num%den;    //sets numerator as the remainder

    //sets negatives properly (whole numbers first, then numerator if no whole numbers)
    if (whole < 0 || num < 0 || den < 0){
        den = abs(den);
        num = abs(num);
        if (whole != 0 && whole > 0)    //if the numerator is not zero or negative, make it negative
            whole *= -1;
        else if (whole == 0)              //if there is no whole number, make the numerator negative
            num *= -1;
    }
}

//this function will print fractions
void Fraction::displayFraction (){
    if(whole != 0 || num == 0)//output whole numbers, only if there is no numerator, or the result is 0
        cout << whole << " ";

    if (num != 0)//only print this if there is a fraction leftover
        cout << num << slash << den;
}

//calculate the sum of two fractions, simplify, and return the results
void Fraction::addFractions (Fraction f1, Fraction f2){
    whole = 0;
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

    den = f1.den*f2.den;
    num = f1.num*(den/f1.den) + f2.num*(den/f2.den);
    this->reduceFraction();
}

//calculate the sum of a given array of fractions
void Fraction::sumFractions (Fraction f[],int len){
    whole = 0;
    num = 0;
    den = 1;

    for(int i=0; i<len; i++)
        this->addFractions(*this, f[i]);
}

//calculate the product of given two fractions, simplify, and return the results
void Fraction::productFractions (Fraction f1, Fraction f2){
    whole = 0;

    if (f1.whole !=0)
        f1.num += f1.whole*f1.den;
    if (f2.whole !=0)
        f2.num += f2.whole*f2.den;

    den = f1.den*f2.den;
    num = f1.num*f2.num;
    this->reduceFraction();
}

//calculate the average of a given array of fractions
void Fraction::averageFractions (Fraction f[], int len, Fraction &af){
    Fraction df;    //divisor fraction

    /*initialize divisor fraction
    the average is fractions divided by number of fractions
    arithmetically this is the same as multiplying 1/num of fractions*/
    df.whole = 0;
    df.num = 1;
    df.den = len;

    //calculate the average
    af.sumFractions(f, len);
    af.productFractions(af, df);
}

//get fraction values
void Fraction::enterFractionValue(int whole, int num, int den){
    this->whole = whole;
    this->num = num;
    this->den = den;
}

//get fraction values (Num and Den only)
void Fraction::enterFractionValue(int num, int den){
    this->whole = 0;
    this->num = num;
    this->den = den;
}

//compares two fractions and returns true if they match, false otherwise
bool Fraction::compareTwoFractions(Fraction fract1, Fraction fract2){
    if(fract1.whole == fract2.whole && fract1.num == fract2.num && fract1.den == fract2.den)
        return true;
    return false;
}

#endif // FRACTIONS_H_INCLUDED
