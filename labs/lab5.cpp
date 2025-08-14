/******************************************************************************
CASE PROJECT 1 (Lab 5)
Alexandre Paquette
Date: February 04, 2021
*******************************************************************************/
#include<iostream>
#include<limits>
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

float decCalc (fraction f){//decimal conversion of a fraction
    float x = (float)f.whole+(float)f.num/f.den;
    return x;
}

//this function will simplify a given fraction
fraction simplifyFraction (fraction f){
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
    return f;
}

//this function will print simplified fractions
void printFraction (fraction f){
    f = simplifyFraction(f);
    if(f.whole != 0 || f.num == 0)//output whole numbers, only if there is no numerator, or the result is 0
        cout << f.whole << " ";

    if (f.num != 0)//only print this if there is a fraction leftover
        cout << f.num << "/" << f.den;
    cout << endl;
}

//this function will handle invlid (non-integer) inputs from the user
void invalidInput (){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
    cout << "!!!\aInvalid input!!!\n";
}

//calculate the sum of two fractions, simplify, and return the results
fraction addFractions (fraction f1, fraction f2){
    fraction f3;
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
    f3 = simplifyFraction(f3);
    return f3;
}

//calculate the sum of a given array of fractions
fraction sumFractions (fraction f[],int len){
    fraction sumf;
    sumf.whole = 0;
    sumf.num = 0;
    sumf.den = 1;

    for(int i=0; i<len; i++)
        sumf = addFractions(sumf, f[i]);

    return sumf;
}

//calculate the product of given two fractions, simplify, and return the results
fraction productFractions (fraction f1, fraction f2){
    fraction f3;
    f3.whole = 0;

    if (f1.whole !=0)
        f1.num += f1.whole*f1.den;
    if (f2.whole !=0)
        f2.num += f2.whole*f2.den;

    f3.den = f1.den*f2.den;
    f3.num = f1.num*f2.num;
    f3 = simplifyFraction(f3);
    return f3;
}

//calculate the average of a given array of fractions
fraction averageFractions (fraction f[], int len){
    fraction af, df;    //create average fraction, and divisor fraction

    /*initialize divisor fraction
    the average is fractions divided by number of fractions
    arithmetically this is the same as multiplying 1/num of fractions*/
    df.whole = 0;
    df.num = 1;
    df.den = len;

    //calculate the average
    af = sumFractions(f, len);
    af = productFractions(af, df);

    return af;
}

int main(){
    fraction myFraction[5], allFractions, avFractions;     //create an array for 5 fractions
    int input,x=0;              //create input variable used during menu selection, and set x to 0 to be used in the do-while loop
    string operation;           //string to use to display operation. Used for < > = signs, as well as product/sum in the final message

    do{//loop to take user's input for two fractions
        if(cin.fail())//check for invalid (non-integer) inputs
            invalidInput();
        cout << "Please enter the fraction's whole number: ";
        cin >> myFraction[x].whole;

        if(!cin.fail()){
            do{
                if(cin.fail())//check for invalid (non-integer) inputs
                    invalidInput();
                cout << "Please enter the fraction's numerator: ";
                cin >> myFraction[x].num;
                if(!cin.fail()){
                    do{//nested do-while for second input
                        cout << "Please enter the fraction's denominator: ";
                        cin >> myFraction[x].den;

                        if(cin.fail())//check for invalid (non-integer) inputs
                            invalidInput();
                        else if (myFraction[x].den == 0)//special message if a zero is entered. also forces the user to enter a non-zero number
                            cout << "\a!!!The denominator cannot be zero!!!\n";
                    }while (cin.fail()||myFraction[x].den == 0);
                    myFraction[x] = simplifyFraction(myFraction[x]);
                    cout << endl;
                    x++;
                }
            }while(cin.fail());
        }
    }while(cin.fail()||x<5);

    //output fractions
    cout << "Fractions entered, simplified: \n";
    for (int i=0; i<5; i++)
        printFraction(myFraction[i]);

    //calculate the sum of all fraction, and the average of all fractions
    allFractions = sumFractions(myFraction, sizeof(myFraction)/sizeof(myFraction[0]));
    avFractions = averageFractions(myFraction, sizeof(myFraction)/sizeof(myFraction[0]));

    //display the sum and average of all fractions
    cout << "The sum of all fractions is ";
    printFraction(allFractions);
    cout << "\nThe arithmetic average is ";
    printFraction(avFractions);

    return 0;
}
