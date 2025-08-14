#include <iostream>

using namespace std;

struct Client{
    int idNum, numSessions, firstSessionMonth, firstSessionDay, firstSessionYear;
};

int main()
{
    Client aClient;
    int count, nextSessionMonth, nextSessionYear;
    const int LOW_NUM = 1000, HIGH_NUM = 9999, MAX_SESSIONS = 4, MONTHS_IN_YEAR = 12;

    cout << "Enter an ID number between " << LOW_NUM << " and " << HIGH_NUM << " inclusive ";
    cin >> aClient.idNum;
    while(aClient.idNum < LOW_NUM || aClient.idNum > HIGH_NUM){
        cout << "Invalid ID number" << endl;
        cout << "Please enter a number from " << LOW_NUM << " through " << HIGH_NUM << " ";
        cin >> aClient.idNum;
    }

    cout << "Enter the month of the first session ";
    cin >> aClient.firstSessionMonth;
    while(aClient.firstSessionMonth > MONTHS_IN_YEAR){
        cout << "You must enter a valid month ";
        cin >> aClient.firstSessionMonth;
    }
    cout << "Enter the day of the first session ";
    cin >> aClient.firstSessionDay;
    cout << "Enter the year of the first session ";
    cin >> aClient.firstSessionYear;

    cout << "Client #" << aClient.idNum << endl;
    cout << "First session is on the following day: " <<
    aClient.firstSessionMonth << "/" <<
    aClient.firstSessionDay <<
    "/" << aClient.firstSessionYear << endl;

    for(count = 2, nextSessionMonth = aClient.firstSessionMonth, nextSessionYear = aClient.firstSessionYear; count <= aClient.numSessions; ++count){
        nextSessionMonth += 1;
        if(nextSessionMonth > MONTHS_IN_YEAR){
            nextSessionMonth -= MONTHS_IN_YEAR;
            ++nextSessionYear;
        }
        cout << "Session #" << count << " is on: " << nextSessionMonth << "/" << aClient.firstSessionDay << "/" << nextSessionYear << endl;
    }
    return 0;
}
