/******************************************************************************
CASE PROJECT 1 (Lab 13)
Alexandre Paquette
Date: April 11, 2021
*******************************************************************************/
#include<iostream>
#include <fstream>
#include<ctime>
#include<string>
#include <iomanip>
#include "fractions.h"
#include "getUserInput.h"
#include "MathProblem.h"
using namespace std;

ostream& format(ostream& s){return s << setprecision(3) << fixed << setw(10);}

void partA (){
    const int SIZE = 10;
    Fraction f[SIZE];
    for(int x=0; x<SIZE; x++)
        cin >> f[x];
    for(int x=0; x<SIZE; x++)
        cout << format << f[x].flCalc() << endl;
}

void partB(const char* FILENAME, const int SIZE){
    ofstream writingFile(FILENAME);
    Fraction f[SIZE];

    if(!writingFile.good())
        cout << "\a!!!File could not be opened for writing!!!" << endl;
    else{
        for(int x = 0; x<SIZE; x++){
            cout << "Enter fraction values of less than 1/2\n";
            cin >> f[x];
            writingFile << f[x] << endl;
        }
    }
    writingFile.close();
}

void partC(const char* FILENAME, const int SIZE){
    ifstream readingFile;
    Fraction f[SIZE];
    readingFile.open(FILENAME);
    int score = 0;
    Fraction lowf(1,2);

    if(!readingFile.good())
        cout << "\a!!!File could not be opened for reading!!!" << endl;
    else{
        for(int x = 0; x<SIZE; x++){
            readingFile >> f[x];
            if(f[x] <= lowf)
                score++;
        }
        cout << "Final score: " << score/SIZE*100 << "%\n";
    }
    readingFile.close();
}

void partD(const char* FILENAME, const int SIZE){
    ofstream writingFile(FILENAME);
    Fraction f[SIZE];

    if(!writingFile.good())
        cout << "\a!!!File could not be opened for writing!!!" << endl;
    else{
        for(int x = 0; x<SIZE; x++){
            int y;
            do{
                cout << "Enter fraction values of less than 1/2\n";
                cin >> f[x];

                for(y=0; y < x && f[x] == f[y]; y++){
                    if(f[x] == f[y])
                        cout << "Please enter a different fraction.\n";
                }
            }while(f[x]==f[y] && x!=0);
            writingFile << f[x] << endl;
        }
    }
    writingFile.close();
}

int main(){//main program
    const int LASTITEM = 5; //last item (exit) in the main menu
    int input;
    const char* FILENAME = "fractions.txt";
    const int SIZE = 3;

    string menu = "Choose which part you would like to see:\n1 - Part A\n2 - Part B\n3 - Part C\n4 - Part D\n"+ to_string(LASTITEM) +" - Exit\nEnter: ";//main menu

    do{//Main Menu - loop while exit is not selected
        input = getInput(menu, 1,LASTITEM);//get user input, only accept inputs between 1 and 5
        system("CLS");  //clear terminal for ease of use
        switch(input){
            case 1://Part A
                partA();
                break;
            case 2://Part B
                partB(FILENAME, SIZE);
                break;
            case 3://Part C
                partC(FILENAME, SIZE);
                break;
            case 4://Part D
                partD(FILENAME, SIZE);
                break;
            case (LASTITEM)://Exit
                break;
        }
    }while(input != LASTITEM);

    cout << "Have a good day!";

    return 0;
}
