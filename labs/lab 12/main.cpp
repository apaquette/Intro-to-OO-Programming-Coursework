/******************************************************************************
CASE PROJECT 1 (Lab 12)
Alexandre Paquette
Date: April 03, 2021
*******************************************************************************/
#include<iostream>
#include<ctime>
#include<string>
#include "fractions.h"
#include "getUserInput.h"
#include "MathProblem.h"
using namespace std;

void partC(){
    Fraction f[4];
    for (int x=0; x<4; x++){
        try{
            cin >> f[x];
        }
        catch (FractionException e){
            Fraction fract(0,0,1);
            cout << "\a";
            cout << e.what() << endl;
            e.displayFractionException();
            f[x] = fract;
        }
    }
    for (int x=0; x<4; x++)
        cout << "Fraction " << x+1 << ": " << f[x] << endl;
}

void partD(){
    Fraction f[4];
    for (int x=0; x<4; x++){
        try{
            cin >> f[x];
        }
        catch (FractionException e){
            cout << "\a";
            cout << e.what() << endl;
            e.displayFractionException();
            cin >> f[x];
        }
    }
    for (int x=0; x<4; x++)
        cout << "Fraction " << x+1 << ": " << f[x] << endl;
}

void partE(){
    Fraction f[4];
    for (int x=0; x<4; x++){
        try{
            cin >> f[x];
        }
        catch (FractionException e){
            cout << "\a";
            cout << e.what() << endl;
            e.displayFractionException();
            exit(1);
        }
    }
    for (int x=0; x<4; x++)
        cout << "Fraction " << x+1 << ": " << f[x] << endl;
}

int main(){//main program
    const int LASTITEM = 4; //last item (exit) in the main menu
    int input;

    string menu = "Choose which part you would like to see:\n1 - Part C\n2 - Part D\n3 - Part E\n"+ to_string(LASTITEM) +" - Exit\nEnter: ";//main menu

    do{//Main Menu - loop while exit is not selected
        input = getInput(menu, 1,LASTITEM);//get user input, only accept inputs between 1 and 5
        system("CLS");  //clear terminal for ease of use
        switch(input){
            case 1://Part C
                partC();
                break;
            case 2://Part D
                partD();
                break;
            case 3://Part E
                partE();
                break;
            case (LASTITEM)://Exit
                break;
        }
    }while(input != LASTITEM);

    cout << "Have a good day!";

    return 0;
}
