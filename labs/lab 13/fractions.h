#ifndef FRACTIONS_H_INCLUDED
#define FRACTIONS_H_INCLUDED
#include<iostream>
#include <fstream>
#include "getUserInput.h"

using namespace std;

//class prototype
class Fraction;
class FractionException;

//Fraction Exception Class
class FractionException: public runtime_error{
    private:
        Fraction fract;
        string message;
    public:
        FractionException(Fraction, string);
        void displayFractionException();
};

FractionException::FractionException(Fraction f, string s):runtime_error("Invalid Input"){
    fract = f;
    message = s;
}

void FractionException::displayFractionException(){
    cout << message << endl;
}

/*fraction class with numerator, denominator, and whole number
includes overloaded operator function and custom functions*/
class Fraction{
    //input and output operators, plus overloaded input to work with text files
    friend ostream& operator<<(ostream&, const Fraction&);
    friend ofstream& operator<<(ofstream&, const Fraction&);
    friend istream& operator>>(istream&, Fraction&);
    friend ifstream& operator>> (ifstream&, Fraction&);

    private://private variables and functions
        int num, den, whole;
        const static char slash;
        void prepFraction();

    public:
        //overloaded constructor
        Fraction(int=0,int=1);
        Fraction(int,int,int);

        //custom functions
        void reduceFraction();
        void sumFractions (Fraction*, int);
        void averageFractions (Fraction*, int, Fraction&);
        void enterFractionValue (int, int, int);
        void enterFractionValue (int, int);
        float flCalc();

        //operator functions
        Fraction operator+(Fraction);
        void operator+=(Fraction);
        Fraction operator-(Fraction);
        void operator-=(Fraction);
        Fraction operator/(Fraction);
        void operator/=(Fraction);
        Fraction operator*(Fraction);
        void operator*=(Fraction);
        bool operator==(Fraction);
        bool operator>(Fraction);
        bool operator>=(Fraction);
        bool operator<(Fraction);
        bool operator<=(Fraction);
 };

const char Fraction::slash = '/';

//constructor without whole number
Fraction::Fraction (int num, int den){
    this->whole = 0;
    this->num = num;
    this->den = den;
    if(den == 0){
        FractionException e(*this, "Cannot set denominator to zero.");
        throw e;
    }
    this->reduceFraction();
}

//constructor with whole number
Fraction::Fraction (int whole, int num, int den){
    this->whole = whole;
    this->num = num;
    this->den = den;
    if(den == 0){
        FractionException e(*this, "Cannot set denominator to zero.");
        throw e;
    }
    this->reduceFraction();
}

//return the greatest common denominator
int gcd(int x, int y){
    if (y == 0)//if y is 0, x will be the greatest common denominator
        return x;

    return gcd(y, x%y);//call the function again and send the remainder of x/y as y
}

//calculate the floatt value of a fraction
float Fraction::flCalc (){
    float x = (float)whole+(float)num/den;
    return x;
}

//simplify a given fraction
void Fraction::reduceFraction (){
    int cDen = gcd(num, den);       //determine the greatest common denominator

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
        else if (whole == 0)            //if there is no whole number, make the numerator negative
            num *= -1;
    }
}

//this function will prep fraction for mathematical operations
void Fraction::prepFraction (){
    if (whole < 0){//account for negative values
        whole *= -1;
        num += whole*den;
        num *= -1;
    }
    else
        num += whole*den;
    whole = 0;
}

//calculate the sum of two fractions, simplify, and return the results
Fraction Fraction::operator+ (Fraction f){
    Fraction sum;

    this->prepFraction();
    f.prepFraction();

    sum.num = num*(f.den) + f.num*(den);
    sum.den = f.den*den;

    //reduce all fractions
    this->reduceFraction();
    f.reduceFraction();
    sum.reduceFraction();

    return sum;
}

//calculate the sum of two fractions, simplify, and return the results
void Fraction::operator+= (Fraction f){
    this->prepFraction();
    f.prepFraction();

    num = num*(f.den) + f.num*(den);
    den = f.den*den;

    //reduce all fractions
    this->reduceFraction();
    f.reduceFraction();
}

//calculate the subtrahend of two fractions, simplify, and return the results
Fraction Fraction::operator- (Fraction f){
    Fraction subtrahend;

    this->prepFraction();
    f.prepFraction();

    subtrahend.num = num*(f.den) - f.num*(den);
    subtrahend.den = f.den*den;

    //reduce all fractions
    this->reduceFraction();
    f.reduceFraction();
    subtrahend.reduceFraction();

    return subtrahend;
}

//calculate the subtrahend of two fractions, simplify, and return the results
void Fraction::operator-= (Fraction f){
    this->prepFraction();
    f.prepFraction();

    num = num*(f.den) - f.num*(den);
    den = f.den*den;

    //reduce all fractions
    this->reduceFraction();
    f.reduceFraction();
}

//calculate the product of given two fractions, simplify, and return the results
Fraction Fraction::operator* (Fraction f){
    Fraction product;

    this->prepFraction();
    f.prepFraction();

    product.den = den*f.den;
    product.num = num*f.num;

    //reduce all fractions
    this->reduceFraction();
    f.reduceFraction();
    product.reduceFraction();

    return product;
}

//calculate the product of given two fractions, simplify, and return the results
void Fraction::operator*= (Fraction f){
    this->prepFraction();
    f.prepFraction();

    den = den*f.den;
    num = num*f.num;

    //reduce all fractions
    this->reduceFraction();
    f.reduceFraction();
}

//calculate the dividend of given two fractions, simplify, and return the results
Fraction Fraction::operator/ (Fraction f){
    Fraction dividend;

    this->prepFraction();
    f.prepFraction();

    dividend.num = num*f.den;
    dividend.den = den*f.num;

    //reduce all fractions
    this->reduceFraction();
    f.reduceFraction();
    dividend.reduceFraction();

    return dividend;
}

//calculate the dividend of given two fractions, simplify, and return the results
void Fraction::operator/= (Fraction f){
    this->prepFraction();
    f.prepFraction();

    num = num*f.den;
    den = den*f.num;

    //reduce all fractions
    this->reduceFraction();
    f.reduceFraction();
}

//compares two fractions and returns true if they match, false otherwise
bool Fraction::operator==(Fraction f){return (this->flCalc() == f.flCalc());}

//compares two fractions and returns true if the first is greater, false otherwise
bool Fraction::operator>(Fraction f){return (this->flCalc() > f.flCalc());}
bool Fraction::operator>=(Fraction f){return (this->flCalc() >= f.flCalc());}

//compares two fractions and returns true if the first is lesser, false otherwise
bool Fraction::operator<(Fraction f){return (this->flCalc() < f.flCalc());}
bool Fraction::operator<=(Fraction f){return (this->flCalc() <= f.flCalc());}

//this function will output fractions
ostream& operator<<(ostream& out, const Fraction& f){
    if(f.whole != 0 || f.num == 0)//output whole numbers, only if there is no numerator, or the result is 0
        out << f.whole << setw(2);
    if (f.num != 0)//only output this if there is a fraction leftover
        out << f.num << setw(2) << f.slash << setw(2) << f.den;
    return out;
}

ofstream& operator<<(ofstream& out, const Fraction& f){
    out << f.whole << setw(2) << f.num << setw(2) << f.den;
}

//get fraction values from user
istream& operator>>(istream& in, Fraction& f){
    int illegal[1] = {0};
    f.whole = getInput<int>("Whole number: ");
    f.num = getInput<int>("Numerator: ");
    f.den = getInput<int>("Denominator: ", false, illegal);

    f.reduceFraction();
}

ifstream& operator>>(ifstream& in, Fraction& f){
    in >> f.whole;
    in >> f.num;
    in >> f.den;
}

//get fraction values
void Fraction::enterFractionValue(int whole, int num, int den){
    this->whole = whole;
    this->num = num;
    this->den = den;
    if(den == 0){
        FractionException e(*this, "Cannot set denominator to zero.");
        throw e;
    }
    this->reduceFraction();
}

//get fraction values (Num and Den only)
void Fraction::enterFractionValue(int num, int den){
    this->whole = 0;
    this->num = num;
    this->den = den;
    if(den == 0){
        FractionException e(*this, "Cannot set denominator to zero.");
        throw e;
    }
    this->reduceFraction();
}

//calculate the sum of a given array of fractions
void Fraction::sumFractions (Fraction f[],int len){
    whole = 0;
    num = 0;
    den = 1;

    for(int i=0; i<len; i++)
        *this += f[i];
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
    af *= df;
}



#endif // FRACTIONS_H_INCLUDED
