/******************************************************************************
CASE PROJECT 1 (Lab 9)
Alexandre Paquette
Date: March 14, 2021
*******************************************************************************/
#include<iostream>
#include "fractions.h"
#include "getUserInput.h"
#include <ctime>
using namespace std;


const int NUMPROB = 5;

//math problem class for fractions
class MathProblem {
    private:
        Fraction fract1;
        Fraction fract2;
        Fraction userFract;
        Fraction ansFract;
        char op;
        bool isAnswerCorrect;
    public:
        void setProblem(Fraction, Fraction, char);
        void displayProblem();
        void displayUserAnswer();
        void displayAnswer();
        void askUserForAnswer();
        bool checkAnswer();
};

//set a problem
void MathProblem::setProblem(Fraction fract1, Fraction fract2, char op){
    this->fract1 = fract1;
    this->fract2 = fract2;
    this->op = op;
    if (op == '+')
        ansFract = fract1+fract2;
    if(op =='*')
        ansFract = fract1*fract2;
    isAnswerCorrect = false;
}

//display the problem
void MathProblem::displayProblem(){
    cout << fract1 << " " << op << " " << fract2 <<endl;
}

//display the user's answer
void MathProblem::displayUserAnswer(){
    cout << userFract << endl;
}

//display the answer
void MathProblem::displayAnswer(){
    cout << ansFract<< endl;
}

//ask user for answer to a problem
void MathProblem::askUserForAnswer(){
    cin >> userFract;
    isAnswerCorrect = (userFract==ansFract);
    cout << endl;
}

bool MathProblem::checkAnswer(){
    return isAnswerCorrect;
}

//run a given set of problems
void runProblems(MathProblem problems[]){
    const int MAXATTEMPTS = 3;
    int attempts = 1, score = 0;
    for (int x = 0; x<NUMPROB; x++){
        problems[x].displayProblem();

        for(int y = 1; y<=MAXATTEMPTS && problems[x].checkAnswer() == false; ++y){
            problems[x].askUserForAnswer();
            if(!(problems[x].checkAnswer()))
                cout << "Incorrect!\nAttempts remaining: " << MAXATTEMPTS-y << endl;
        }

        if(problems[x].checkAnswer()){
            cout << "Correct!"<<endl << endl;
            score++;
        }
    }
    cout << "You got " << score << " correct out of " << NUMPROB << " problems.";
}

int main(){
    Fraction fracts[NUMPROB*2];
    MathProblem problems[NUMPROB];
    srand((unsigned)time(NULL));

    for (int x = 0; x < NUMPROB*2; x++){
        fracts[x].enterFractionValue(1+rand()%10,6+rand()%10);
        fracts[x].reduceFraction();
    }

    switch(getInput("Choose one of the following operation for an arithmetic drill:\n1 - Addition\n2 - Subtraction\n3 - Multiplication\n4 - Division\n\nEnter: ",1,4)){
        case 1://addition
            for (int x = 0, y = NUMPROB; x<NUMPROB; x++, y++)
                problems[x].setProblem(fracts[x],fracts[y], '+');
            runProblems(problems);
            break;
        case 2://subtraction
            for (int x = 0, y = NUMPROB; x<NUMPROB; x++, y++){
                if(fracts[x]>fracts[y])
                    problems[x].setProblem(fracts[x],fracts[y], '-');
                else
                    problems[x].setProblem(fracts[y],fracts[x], '-');
            }
            runProblems(problems);
            break;
        case 3://multiplication
            for (int x = 0, y = NUMPROB; x<NUMPROB; x++, y++)
                problems[x].setProblem(fracts[x],fracts[y], '*');
            runProblems(problems);
            break;
        case 4://division
            for (int x = 0, y = NUMPROB; x<NUMPROB; x++, y++)
                problems[x].setProblem(fracts[x],fracts[y], '/');
            runProblems(problems);
            break;
    }
    return 0;
}
