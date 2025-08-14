#include <iostream>

using namespace std;

class Customer{
    private:
        int custId, creditLimit;
        string lastName, firstName;
    public:
        void setCustId(int);
        void setLastName(string);
        void setFirstName(string);
        void setCreditLimit(int);
        void displayData();
};

void Customer::setCustId(int custId){
    this->custId = custId;
}

void Customer::setLastName(string lastName){
    this->lastName = lastName;
}

void Customer::setFirstName(string firstName){
    this->firstName = firstName;
}

void Customer::setCreditLimit (int limit){
    if (limit >= 10000)
        creditLimit = 10000;
    else
        creditLimit = limit;
}

void Customer::displayData(){
    cout << "First Name: " << firstName << "\nLast Name: " << lastName << "\nCustomer ID: " << custId << "\nCredit Limit: $" << creditLimit;
}

int main(){
    const int numCust = 5;
    Customer customers[numCust];
    string firstName, lastName;
    int limit, custId;

    for (int x=0; x<numCust; x++){
        cout << "Please enter the customer's first name >> ";
        cin >> firstName;
        cout << "\nPlease enter the customer's last name >> ";
        cin >> lastName;
        cout << "\nPlease enter the customer's ID number >> ";
        cin >> custId;
        cout << "\nPlease enter the customer's Credit Limit (Max of $10k) >> ";
        cin >> limit;
        customers[x].setFirstName(firstName);
        customers[x].setLastName(lastName);
        customers[x].setCustId(custId);
        customers[x].setCreditLimit(limit);
        cout << endl << endl;
    }
    for (int x=0; x<numCust; x++){
        customers[x].displayData();
        cout << endl;
    }

    return 0;
}
