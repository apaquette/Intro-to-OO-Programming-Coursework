#include <iostream>

using namespace std;


int main(){
    char input;
    char method[4] = {'a', 't','r','h'};
    float rate[4] = {14.95, 10.25, 8.75, 25.99};
    int x;

    cout << "Enter a shipping method from options below:\na\nt\nr\nh\nEnter: ";
    cin >> input;

    for (x=0; x<4; x++){
        if (input == method[x])
            cout << "Rate: $" << rate[x];
    }

    if (x==4)
        cout << "Invalid Input";

    return 0;
}
