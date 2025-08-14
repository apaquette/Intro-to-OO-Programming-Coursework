/******************************************************************************
CASE PROJECT 1 (Lab 11)
Alexandre Paquette
Date: March 26, 2021
*******************************************************************************/
#include<iostream>
#include<ctime>
#include<string>
#include "fractions.h"
#include "getUserInput.h"
#include "MathProblem.h"
using namespace std;

const int NUMPROB = 3;

//display math problem and accept user input
template<class T>
T problem(T arg1, char op, T arg2){
    cout << arg1 << " " << op << " " << arg2 << endl;
    T ans = getInput<T>("Enter: ");
    return ans;
}

//determine solution to math problem
template<class T>
T solution(T arg1, char op, T arg2){
    switch (op){//return results based on provided operation
    case '+':
        return (arg1+arg2);
        break;
    case '-':
        return (arg1-arg2);
        break;
    case '*':
        return (arg1*arg2);
        break;
    case '/':
        return (arg1/arg2);
        break;
    }
}

//display congrats message
template<class T>
void congrats(T ans){
    for(int x=0; x<=10; x++){//enter message 10 times, indented
        for(int y=0; y<x*1; y++)//insert spaces on every line beyond the first, where number of spaces are equal to the line # - 1
            cout << " ";
        cout << ans << " Congratulations! Correct Answer!\n";
    }
}

//Run Part D of Chapter 11 Case Project 1
void partD(){
    int arg[2][NUMPROB] = {{2,4,6}, {8,5,2}};   //integer numbers for problems
    //three integer problems
    for (int x=0; x<NUMPROB; x++){//display problems, get input, calculate answer, and display if use is correct/incorrect
        int uans = problem(arg[0][x], '+', arg[1][x]);
        int ans = solution(arg[0][x], '+', arg[1][x]);
        if (uans == ans)
            congrats(ans);
        else
            cout << "Incorrect\n";
        cout << endl;
    }
}

//Run Part E of Chapter 11 Case Project 1
void partE(){
    string problems[NUMPROB] = {"What is the latest edition of Dungeons & Dragons?\na)3rd Edition\nb)5th Edition\nc)6th Edition","Which Dungeons & Dragons class is the most complicated for new players?\na) Wizard\nb) Cleric\nc) Barbarian", "What cantrip is exclusive to the Warlock class?\na) Toll the Dead\nb) Arms of Hadar\nc) Eldritch Blast\n"};//questions
    char answers[NUMPROB] = {'b','a','c'};//answers for each question

    //three multiple choice
    for(int x=0; x<NUMPROB; x++){//display problems, get input, check answer, and display if use is correct/incorrect
        cout << endl;
        char ans =  getInput(problems[x]+"\nEnter: ", 'a', 'c');
        if(ans == answers[x])
            congrats(ans);
        else
            cout << "Incorrect\n";
    }
}

//Run Part F of Chapter 11 Case Project 1
void partF(){
    string problems[NUMPROB] = {"Paladins can smite whenever they hit a melee attack.","If not used before your turn, a readied spell is consumed, including the spell slot.","The Wizard is the only Arcane Caster."};//questions
    char answers[NUMPROB] {'t', 't', 'f'}, values[2] = {'t','f'};
    for (int x=0; x<NUMPROB; x++){//display problems, get input, check answer, and display if use is correct/incorrect
        cout << endl;
        cout << "True or False?\n";
        char ans = getInput(problems[x]+"\nEnter(t/f): ", true,values,2);
        if(ans == answers[x])
            congrats(ans);
        else
            cout << "Incorrect\n";
    }
}

//Run Part G of Chapter 11 Case Project 1
void partG(){
    Fraction fracts[NUMPROB*2];
    srand((unsigned)time(NULL));
    char op[4] = {'+','-','*','/'};

    for (int x = 0; x < NUMPROB*2; x++){//generate fractions
        fracts[x].enterFractionValue(1+rand()%10,6+rand()%10);
        fracts[x].reduceFraction();
    }
    for (int x=0, y=NUMPROB; x<NUMPROB; x++, y++){//generate  and problems, get user input, calculate answer, and display if use is correct/incorrect
        int z = rand()%3;
        Fraction uans = problem(fracts[x], op[z], fracts[y]);
        Fraction ans = solution(fracts[x], op[z], fracts[y]);
        if (uans == ans)
            congrats(ans);
        else
            cout << "Incorrect\n";
        cout << endl;
    }
}

int main(){//main program
    const int LASTITEM = 5; //last item (exit) in the main menu
    int input;
    string menu = "Choose which part you would like to see:\n1 - Part D\n2 - Part E\n3 - Part F\n4 - Part G\n"+ to_string(LASTITEM) +" - Exit\nEnter: ";//main menu

    do{//Main Menu - loop while exit is not selected
        input = getInput(menu, 1,LASTITEM);//get user input, only accept inputs between 1 and 5
        system("CLS");  //clear terminal for ease of use
        switch(input){
            case 1://Part D
                partD();
                break;
            case 2://Part E
                partE();
                break;
            case 3://Part F
                partF();
                break;
            case 4://Part G
                partG();
                break;
            case (LASTITEM)://Exit
                break;
        }
    }while(input != LASTITEM);

    cout << "Have a good day!";

    return 0;
}
