#include <iostream>

using namespace std;

int main()
{
    double investement;
    const double INTEREST_RATE = 0.08;
    int years;
    int count = 1 ;
    cout << "Enter the amount you have to invest ";
    cin >> investement;
    cout << "Enter the number of years to invest ";
    cin >> years;
    while (count <= years){
        cout << "At the start of year " << count << ", you have $" << investement << endl;
        investement += investement*INTEREST_RATE;
        ++count;
    }
    cout << "At the end of the investement period, you have $" << investement << endl;
    return 0;
}
