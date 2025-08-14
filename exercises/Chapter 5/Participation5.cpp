#include <iostream>

using namespace std;

int main(){
    int values[8];

    for (int x = 0; x<8; x++){
        cout << "Enter a number: ";
        cin >> values[x];
    }

    for (int x = 7; x>=0; x--)
        cout << " "<<values[x] << " ";

    return 0;
}
