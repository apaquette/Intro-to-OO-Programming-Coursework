#include <iostream>
#include <string>
#include "Name.h"
#include "CreditData.h"

using namespace std;

class Customer{
    private:
        Name name;
        CreditData credit;
        string phoneNumber;
    public:
        Customer(string, string, string, double, double, string);
        void showCustomer();
};

Customer::Customer(string firstName, string middleName, string lastName, double bal, double max, string phone):name(firstName, middleName, lastName), credit(bal, max){
    phoneNumber = phone;
}

void Customer::showCustomer(){
    cout << "Customer data:\n";
    name.displayFullName();
    cout << phoneNumber << endl;
    credit.displayCreditData();
}

int main(){
    int x;
    const int TIMES = 2;
    string first, middle, last, phone;
    double bal, lim;
    for(x = 0; x < TIMES; ++x){
        cout << endl <<
        "Please enter first name for customer #" << (x + 1) << " ";
        cin >> first;
        cout << "Please enter middle name ";
        cin >> middle;
        cout << "Please enter last name ";
        cin >> last;
        cout << "Enter current balance ";
        cin >> bal;
        cout << "Enter credit limit ";
        cin >> lim;
        cout << "Enter phone number ";
        cin >> phone;
        Customer cust(first, middle, last, bal, lim, phone);
        cust.showCustomer();
    }
    return 0;
}
