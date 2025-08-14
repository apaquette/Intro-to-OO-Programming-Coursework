/******************************************************************************
CASE PROJECT 1 (Lab 10)
Alexandre Paquette
Date: March 18, 2021
*******************************************************************************/
#include<iostream>
#include <ctime>
#include "fractions.h"
#include "getUserInput.h"
#include "MathProblem.h"
using namespace std;

void displayResults(int NUMPROB, int score, MathProblem problems[]){
    for(int x = 0; x<NUMPROB; x++){
        cout << "Problem #" << x+1 << endl;
        problems[x].displayProblem();
        cout << "User answer: ";
        problems[x].displayUserAnswer();
        cout << "Correct answer: ";
        problems[x].displayAnswer();
        if (problems[x].answerCorrect())
            cout << "Correct!\n\n";
        else
            cout << "Incorrect.\n\n";
    }
    cout << "Your final score is " << ((float)(score/NUMPROB)*100) << "%";
}

void displayResults(int NUMPROB, int score, DoublingMathProblem problems[]){
    for(int x = 0; x<NUMPROB; x++){
        cout << "Problem #" << x+1 << endl;
        problems[x].displayProblem();
        cout << "User answer: ";
        problems[x].displayUserAnswer();
        cout << "Correct answer: ";
        problems[x].displayAnswer();
        if (problems[x].answerCorrect())
            cout << "Correct!\n\n";
        else
            cout << "Incorrect.\n\n";
    }
    cout << "Your final score is " << ((float)(score/NUMPROB)*100) << "%";
}

//runs problem D for Case Project 1
void runD(const int NUMPROB, int score) {
    srand((unsigned)time(NULL));

    Fraction fracts[NUMPROB*2];
    MathProblem problems[NUMPROB];

    //generate fractions
    for (int x = 0; x < NUMPROB*2; x++)
        fracts[x].enterFractionValue(1+(rand()%10),2+(rand()%5));

    //main program
    switch(getInput("Choose one of the following operation for an arithmetic drill:\n1 - Addition\n2 - Subtraction\n3 - Multiplication\n4 - Division\n\nEnter: ",1,4)){
        case 1://addition
            for (int x = 0, y = NUMPROB; x<NUMPROB; x++, y++){
                problems[x].setProblem(fracts[x],fracts[y], '+');
                problems[x].runProblem();
                if(problems[x].answerCorrect())
                    score++;
            }
            break;
        case 2://subtraction
            for (int x = 0, y = NUMPROB; x<NUMPROB; x++, y++){
                if(fracts[x]>fracts[y])
                    problems[x].setProblem(fracts[x],fracts[y], '-');
                else
                    problems[x].setProblem(fracts[y],fracts[x], '-');
                problems[x].runProblem();
                if(problems[x].answerCorrect())
                    score++;
            }
            break;
        case 3://multiplication
            for (int x = 0, y = NUMPROB; x<NUMPROB; x++, y++){
                problems[x].setProblem(fracts[x],fracts[y], '*');
                problems[x].runProblem();
                if(problems[x].answerCorrect())
                    score++;
            }
            break;
        case 4://division
            for (int x = 0, y = NUMPROB; x<NUMPROB; x++, y++){
                problems[x].setProblem(fracts[x],fracts[y], '/');
                problems[x].runProblem();
                if(problems[x].answerCorrect())
                    score++;
            }
            break;
    }
    displayResults(NUMPROB, score, problems);
}

void runF(const int NUMPROB, int score){
    srand((unsigned)time(NULL));
    DoublingMathProblem problems[NUMPROB];

    for (int x = 0; x < NUMPROB; x++){
        Fraction fract;
        fract.enterFractionValue(1+(rand()%10),2+(rand()%5));
        problems[x].setProblem(fract);
        problems[x].runProblem();
        if(problems[x].answerCorrect())
                    score++;
    }
    displayResults(NUMPROB, score, problems);
}

int main(){
    const int NUMPROB = 5;
    int score = 0;

    switch(getInput("Choose Which part you would like to see:\n1 - Part D\n2 - Part F\nEnter: ", 1,2)){
        case 1://Part D
            runD(NUMPROB, score);
            break;
        case 2://Part F
            runF(NUMPROB, score);
            break;
    }

    return 0;
}
