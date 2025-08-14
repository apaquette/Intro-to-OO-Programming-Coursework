#include <iostream>

using namespace std;

int main(){
    double sales;
    const double RATE = 0.08;
    int years, count = 1;
    cout << "Enter the initial sales amount ";
    cin >> sales;
    cout << "Enter the number of years to project ";
    cin >> years;
    do{
        cout << "The goal for year " << count << " is " << sales << endl;
        sales += sales*RATE;
        ++count;
    }while(count <= years);
    return 0;
}
