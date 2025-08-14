/******************************************************************************
CASE PROJECT 1 (part 2)
Alexandre Paquette
Date: January 19, 2021
*******************************************************************************/
#include<iostream>
using namespace std;

int gcd(int x, int y){//this function will return the greatest common denominator
    if (y == 0)//if y is 0, x will be the greatest common denominator
        return x;

    return gcd(y, x%y);//call the function again and send the remainder of x/y as y
}

struct fraction{//fraction struct with numerator and denomitanor
    int num, den;
 };

int main(){
    fraction myFraction[3];      //create an array for 3 fractions (2 input, 1 calculated)

    for (int x=0; x<2; x++){//loop to take user's input
        cout << "Please enter the fraction's numerator: ";
        cin >> myFraction[x].num;

        do{//this loop will ensure the user cannot enter zero as the denominator
                cout << "Please enter the fraction's denominator: ";
                cin >> myFraction[x].den;

                if (myFraction[x].den == 0)//tell the user if  they have entered a zero
                    cout << "\a!!!The denominator cannot be zero!!!\n";
        }while (myFraction[x].den == 0);
    }
    for (int x=0; x<2; x++)//output the floating point number of the given fractions
        cout << myFraction[x].num << "/" << myFraction[x].den << " = " << (float)myFraction[x].num/myFraction[x].den << endl;

    //calculate the sum of the previous two fractions
    myFraction[2].den = myFraction[0].den*myFraction[1].den;
    myFraction[2].num = myFraction[0].num*(myFraction[2].den/myFraction[0].den) + myFraction[1].num*(myFraction[2].den/myFraction[1].den);

    //simplify the fraction
    int commonDenominator = gcd(myFraction[2].num, myFraction[2].den);
    myFraction[2].den /= commonDenominator;
    myFraction[2].num /= commonDenominator;

    //print whole numbers if any
    if(myFraction[2].num >= myFraction[2].den){
        cout << myFraction[2].num/myFraction[2].den;
        myFraction[2].num = myFraction[2].num%myFraction[2].den;
    }
    if (myFraction[2].den != 1)//only print this if there is a fraction leftover
        cout << " " << myFraction[2].num << "/" << myFraction[2].den;

    cout << " is the sum of the two entered fractions.";

    return 0;
}
