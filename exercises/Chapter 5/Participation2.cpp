#include <iostream>

using namespace std;

int main(){
    const int TESTS = 30;
    const int QUIT = 999;
    int testScore[TESTS];
    int testNum, a;
    double total = 0;
    double average = 0;
    testNum = 0;
    cout << "Enter first test score or " << QUIT << " to quit ";
    cin >> testScore[testNum];
    while (testNum  < TESTS && testScore[testNum] != QUIT){
        total += testScore[testNum];
        ++testNum;
        if(testNum < TESTS){
            cout << "Enter next test score or " << QUIT << " to quit ";
            cin >> testScore[testNum];
        }
    }
    cout << "The entered test scores are: ";
    for (a = 0; a < testNum; ++a)
        cout << testScore[a] << " ";
    average = total / testNum;
    cout << "\nThe average test score is " << average << endl;
    return 0;
}
