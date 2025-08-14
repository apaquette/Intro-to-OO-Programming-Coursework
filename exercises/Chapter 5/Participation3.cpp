#include <iostream>

using namespace std;

int main(){
    const int NUM_SCORES = 10, END = 999;
    int score[NUM_SCORES], sub = 0, scoresEntered;
    double total = 0, average = 0;

    while(sub < NUM_SCORES && score[sub - 1] != END){
        cout << "Enter score #" << (sub + 1) << " or "<<
        END << " to quit ";
        cin >> score[sub];
        ++sub;
    }


    scoresEntered = sub -1;

    if (scoresEntered == 0)
        cout << "No scores have been entered";
    else{
        cout << "\nThe scores are:" << endl;
        for(sub = 0; sub < scoresEntered; ++sub){

            total += score[sub];
            cout << score[sub] << " ";
        }
        average = total/NUM_SCORES;
        cout << "\nThe average score is " << average << endl;
    }

    return 0;
}
