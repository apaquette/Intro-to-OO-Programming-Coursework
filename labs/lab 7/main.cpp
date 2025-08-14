/******************************************************************************
CASE PROJECT 1 (Lab 7)
Alexandre Paquette
Date: February 19, 2021
*******************************************************************************/
#include<iostream>
#include "fractions.h"
#include "getUserInput.h"
using namespace std;


int main(){
    const int length=999;
    int enter, count;
    Fraction myFraction[length];

    enter = getInput("Would you like to enter a fraction?\n1 - Yes\n2 - No\nEnter: ", 1, 2);
    for (count = 0; enter !=2 || count > length; count++){
        myFraction[count].enterFractionValue(getInput("Please enter the fraction's whole number: "), getInput("Please enter the fraction's numerator: "), getInput("Please enter the fraction's denominator: ", 0));
        enter = getInput("Would you like to enter a fraction?\n1 - Yes\n2 - No\nEnter: ", 1, 2);
    }

    cout << "Fractions entered: \n";
    for(int x=0; x < count; x++)
        myFraction[x].displayFraction();

    //output fractions
    cout << "Fractions entered, simplified: \n";
    for(int x=0; x < count; x++){
        myFraction[x].reduceFraction();
        myFraction[x].displayFraction();
    }

    return 0;
}
