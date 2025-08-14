/******************************************************************************
CASE PROJECT 1 (Lab 6)
Alexandre Paquette
Date: February 12, 2021
*******************************************************************************/
#include<iostream>
#include "fractions.h"
#include "getUserInput.h"
using namespace std;


int main(){
    const int length=999;
    int enter, count;
    fraction myFraction[length];

    enter = getInput("Would you like to enter a fraction?\n1 - Yes\n2 - No\nEnter: ", 1, 2);
    for (count = 0; enter !=2 || count > length; count++){
        enterFractionValue(myFraction[count]);
        enter = getInput("Would you like to enter a fraction?\n1 - Yes\n2 - No\nEnter: ", 1, 2);
    }

    cout << "Fractions entered: \n";
    for(int x=0; x < count; x++)
        displayFraction(myFraction[x]);

    //output fractions
    cout << "Fractions entered, simplified: \n";
    for(int x=0; x < count; x++){
        reduceFraction(myFraction[x]);
        displayFraction(myFraction[x]);
    }

    return 0;
}
