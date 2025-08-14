#include <iostream>
#include<limits>
//p149
using namespace std;

int main(){
    int idNum;
    const int LOW_NUM = 111, HIGH_NUM = 999;

    cout << "Enter an ID number between " << LOW_NUM << " and " << HIGH_NUM << " inclusive ";
    cin >> idNum;

    while(idNum < LOW_NUM || idNum > HIGH_NUM){
        cout << "Invalid ID number" << endl;
        cout << "Please enter a number from" << LOW_NUM << " through " << HIGH_NUM << " ";
        cin >> idNum;
        if (cin.fail()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(),'\n');
            cout << "!!!\aInvalid input!!!\n";

        }
    }

    cout << "Thank you. Your valid ID is " << idNum << endl;

    while (idNum)
    return 0;
}
