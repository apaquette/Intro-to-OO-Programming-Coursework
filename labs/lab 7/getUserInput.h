#ifndef GETUSERINPUT_H_INCLUDED
#define GETUSERINPUT_H_INCLUDED
#include<iostream>
#include<limits>
using namespace std;

//handle invalid inputs
void invalidInput (){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
    cout << "!!!\aInvalid input!!!\n";
}

//get an integer input between two values
int getInput(string message, int minValue, int maxValue){
    int input;
    do{
        cout << message;
        cin >> input;
        if(cin.fail() || input > maxValue||input < minValue)
            invalidInput();
    }while(cin.fail() || input > maxValue || input < minValue);
    return input;
}

//get any integer from the user
int getInput(string message){
    int input;
    do{
        cout << message;
        cin >> input;
        if(cin.fail())
            invalidInput;
    }while(cin.fail());
    return input;
}

//get an interger with one illegal value
int getInput(string message, int illegalValue){
    int input;
    do{
        cout << message;
        cin >> input;
        if(cin.fail()||input==illegalValue)
            invalidInput();
    }while(cin.fail()||input==illegalValue);
    return input;
}

#endif // GETUSERINPUT_H_INCLUDED
