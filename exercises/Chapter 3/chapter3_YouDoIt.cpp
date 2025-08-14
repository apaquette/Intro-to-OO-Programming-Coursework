#include <iostream>
using namespace std;

int main(){
    int hoursGone;
    const int MANY_HOURS = 6, SMALL_YARD = 400, LARGE_YARD = 2500;
    char haveYard;
    int sizeOfYardInSqFeet;

    cout << "On average, how many hours are you gone from home each day?";
    cin >> hoursGone;

    if (hoursGone > MANY_HOURS)
        cout << "You should consider a cat" << endl;
    else{
        cout << "Do you have a fenced yard? Y or N";
        cin >> haveYard;
        cout << "You can consider a dog, ";
        if(haveYard == 'N' || haveYard == 'n')
            cout << "but a very small breed, such as a Chihuahua" << endl;
        else
            cout << "but you can consider a larger breed" << endl;
    }
    return 0;
}
