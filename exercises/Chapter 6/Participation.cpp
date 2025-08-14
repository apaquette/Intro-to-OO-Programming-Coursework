#include <iostream>
#include<string>

using namespace std;

struct Customer{
    int custId;
    string custName
};

int main()
{
    Customer oneCustomer;
    Customer getCustomerData();
    void displayCustomerData(Customer);
    oneCustomer = getCustomerData();
    displayCustomerData(oneCustomer);
    return 0;
}

Customer getCustomerData(){
    Customer cust;
    cin >> cust.custId = 3345;
    cin >> cust.custName = "Fred";
    return cust;
}

void displayCustomerData(Customer customer){
    cout << "ID is #" << customer.custId << " and name is " << customer.custName << endl;
}
