/******************************************************************************
CASE PROJECT 1 (Lab 8)
Alexandre Paquette
Date: February 27, 2021
*******************************************************************************/
#include<iostream>
#include "fractions.h"
#include "getUserInput.h"
using namespace std;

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
        ansFract.addFractions(fract1, fract2);
    if(op =='*')
        ansFract.productFractions(fract1, fract2);
    isAnswerCorrect = false;
}

//display the problem
void MathProblem::displayProblem(){
    fract1.displayFraction();
    cout << " " << op <<" ";
    fract2.displayFraction();
    cout << endl;
}

//display the user's answer
void MathProblem::displayUserAnswer(){
    userFract.displayFraction();
    cout << endl;
}

//display the answer
void MathProblem::displayAnswer(){
    ansFract.displayFraction();
    cout << endl;
}

//ask user for answer to a problem
void MathProblem::askUserForAnswer(){
    userFract.enterFractionValue(getInput("Enter the whole number: "), getInput("Enter the numerator: "), getInput("Enter the denominator: ",0));
    isAnswerCorrect = Fraction::compareTwoFractions(userFract, ansFract);
    cout << endl << endl;
}

bool MathProblem::checkAnswer(){
    return isAnswerCorrect;
}



int main(){
    Fraction f(1,2);
    f.displayFraction();
    /*const int NUMPROB = 5;
    MathProblem problems[NUMPROB];
    Fraction fracts[2][NUMPROB];
    fracts[0][0].displayFraction();
    int num[2][NUMPROB]={{2,3,1,2,8},{4,4,2,3,4}}, den[2][NUMPROB]={{3,10,2,3,10}, {5,5,3,4,5}}, grade = 0;
    char op[NUMPROB] = {'+','+','*','*','+'};

    //generate problems
    for (int x=0; x<NUMPROB; x++){
        fracts[0][x].enterFractionValue(num[0][x],den[0][x]);
        fracts[1][x].enterFractionValue(num[1][x],den[1][x]);
        problems[x].setProblem(fracts[0][x],fracts[1][x], op[x]);
    }

    cout << "Solve the following problems. Provide a simplified answers.\n\n";

    for(int x=0; x<NUMPROB; x++){
        problems[x].displayProblem();
        problems[x].askUserForAnswer();
    }

    for(int x=0; x<NUMPROB; x++){
        cout << "Problem " << x+1 <<": ";
        problems[x].displayProblem();
        cout << "Input: ";
        problems[x].displayUserAnswer();
        cout << "Answer: ";
        problems[x].displayAnswer();
        if(problems[x].checkAnswer()){
            cout << "Correct!\n\n";
            grade++;
        }
        else
            cout << "Incorrect!\n\n";
    }

    cout << "Final Grade: " << ((float)grade/(float)NUMPROB)*100 << "%\n\n";*/

    return 0;
}
