#include <iostream>

using namespace std;

int main(){
    int input;
    do{
        cout << "Enter a number between 1 and 10" << endl;
        cin >> input;
        if (input >10 || input <1)
            cout << "!!!Invalid input!!!" << endl;
    }while(input >10 || input <1);

    cout << "Congratulations!";

    return 0;
}
