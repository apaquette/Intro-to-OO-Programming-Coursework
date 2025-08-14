/******************************************************************************
CASE PROJECT 1 (Lab 4)
Alexandre Paquette
Date: January 26, 2021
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
}

//this function will handle invlid (non-integer) inputs from the user
void invalidInput (){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
    cout << "!!!\aInvalid input!!!\n";
}

//calculate the sum of given two fractions, simplify, and return the results
fraction sumFractions (fraction f1, fraction f2){
    fraction f3;
    f3.whole = f1.whole + f2.whole;
    f3.den = f1.den*f2.den;
    f3.num = f1.num*(f3.den/f1.den) + f2.num*(f3.den/f2.den);
    f3 = simplifyFraction(f3);
    return f3;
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

int main(){
    fraction myFraction[3];     //create an array for 3 fractions (2 input, 1 calculated)
    int input,x=0;              //create input variable used during menu selection, and set x to 0 to be used in the do-while loop
    string operation;           //string to use to display operation. Used for < > = signs, as well as product/sum in the final message

    do{//loop to take user's input for two fractions
        cout << "Please enter the fraction's whole number: ";
        cin >> myFraction[x].whole;

        if(cin.fail())//check for invalid (non-integer) inputs
            invalidInput();
        else{
            cout << "Please enter the fraction's numerator: ";
            cin >> myFraction[x].num;

            if(cin.fail())//check for invalid (non-integer) inputs
                invalidInput();
            else{
                do{//nested do-while for second input
                    cout << "Please enter the fraction's denominator: ";
                    cin >> myFraction[x].den;

                    if(cin.fail())//check for invalid (non-integer) inputs
                        invalidInput();
                    else if (myFraction[x].den == 0)//special message if a zero is entered. also forces the user to enter a non-zero number
                        cout << "\a!!!The denominator cannot be zero!!!\n";
                }while (cin.fail()||myFraction[x].den == 0);
                myFraction[x] = simplifyFraction(myFraction[x]);
                x++;
            }
        }
    }while(cin.fail()||x<2);

    //check whether the fractions are equal or not
    if (decCalc(myFraction[0]) < decCalc(myFraction[1]))
        operation = " < ";
    else if (decCalc(myFraction[0]) > decCalc(myFraction[1]))
        operation = " > ";
    else
        operation = " = ";
    printFraction(myFraction[0]);
    cout <<  operation;
    printFraction(myFraction[1]);
    cout << endl;

    do{//get the user to choose between multiplication or addition of the fractions
        cout << "\nSelect an operation to apply to the fractions:\n1 - Multiplication.\n2 - Addition.\nEnter: ";
        cin >> input;

        switch (input){
            case 1: //multiplication
                myFraction[2] = productFractions(myFraction[0],myFraction[1]);
                operation = "product";\
                break;
            case 2: //addition
                myFraction[2] = sumFractions(myFraction[0],myFraction[1]);
                operation = "sum";
                break;
            default: //invalidInput
                invalidInput();
        }
    }while (input != 1 && input != 2);

    //print the resulting fraction
    printFraction(myFraction[2]);
    cout << " is the "<< operation <<" of the two given fractions.";

    return 0;
}
