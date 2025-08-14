#include <iostream>

using namespace std;

int getHours(){
    int time;

    cout << "Please enter the hours you worked" << endl;
    cout << "You must enter a whole number ";
    cin >> time;

    return time;
}

double getRate(){
    double rate;

    cout << "Enter your hourly rate in dollars and cents ";
    cin >> rate;

    return rate;
}

void displayWeekly(double hourlyWage, int hrs){
    cout << "Weekly pay is $" << hourlyWage*hrs << endl;
}

int main(){
    displayWeekly(getRate(), getHours());

    return 0;
}
