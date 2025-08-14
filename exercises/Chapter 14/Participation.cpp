#include <iostream>

using namespace std;

int main(){
    enum Depts {ACCT = 1, BUS, CIS, MGMT, MRKTG};
    double credits, total = 0;

    for(int x = ACCT; x <= MRKTG; x++){
        cout << "Enter credit hours earned in department " << x << " >> ";
        cin >> credits;
        total += credits;
    }

    cout << "Total credits earned is " << total << endl;
    return 0;
}
