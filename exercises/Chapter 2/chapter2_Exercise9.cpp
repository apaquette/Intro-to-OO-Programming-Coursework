/**********************
Exercise 9
Alexandre Paquette
Date: January 19, 2021
************************/

#include <iostream>

using namespace std;

struct PhoneCall{
    int minutes;
};

int main(){
    PhoneCall myCall;
    myCall.minutes = 15;
    const float COST = 0.1;

    cout << "The cost of this call is " << myCall.minutes*COST;
    return 0;
}
