#include <iostream>

using namespace std;

int main()
{
    char furnitureInput;
    do{
        cout << "Please select the following:\nP - Pine\nO - Oak\nM - Mahogany\nEnter: ";
        cin >> furnitureInput;
        furnitureInput = toupper(furnitureInput);
        switch (furnitureInput){
            case 'P':
                cout << "The price is $100\n";
                break;
            case 'O':
                cout << "The price is $225\n";
                break;
            case 'M':
                cout << "The price is $310\n";
                break;
            default:
                cout << "\a!!!INVALID INPUT!!!\n";
        }
        cout << furnitureInput;
    }while(furnitureInput != 'P' && furnitureInput != 'O' && furnitureInput != 'M');

    return 0;
}
