#ifndef MATHPROBLEM_H_INCLUDED
#define MATHPROBLEM_H_INCLUDED

//math problem class for fractions
class MathProblem {
    protected:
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
        bool answerCorrect();
        void runProblem();
};

//set a problem
void MathProblem::setProblem(Fraction fract1, Fraction fract2, char op){
    this->fract1 = fract1;
    this->fract2 = fract2;
    this->op = op;
    if (op == '+')
        ansFract = fract1+fract2;
    if(op =='-')
        ansFract = fract1-fract2;
    if(op =='*')
        ansFract = fract1*fract2;
    if(op =='/')
        ansFract = fract1/fract2;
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

//return whether the answer is correct
bool MathProblem::answerCorrect(){
    return isAnswerCorrect;
}

//run a given set of problems
void MathProblem::runProblem(){
        this->displayProblem();
        this->askUserForAnswer();
}

class DoublingMathProblem: virtual public MathProblem{
    public:
        void setProblem(Fraction);
};

void DoublingMathProblem::setProblem(Fraction f){
    this->fract1 = f;
    this->fract2 = f;
    this->op = '+';
    ansFract = fract1+fract2;
    isAnswerCorrect = false;
}

#endif // MATHPROBLEM_H_INCLUDED
