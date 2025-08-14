#include <iostream>

using namespace std;

int main()
{
    const int SIZE = 5;
    int singleInt = 52;
    int arrayInt[SIZE] = {12,36};

    cout << "SingleInt is " << singleInt << endl;
    cout << "First array element is " << arrayInt[0] << endl;
    ++singleInt;
    ++arrayInt[0];
    cout << "After incrementing, singleInt is " << singleInt << endl;
    cout << "Afterr incrementing, first array element is " << arrayInt[0] << endl;
    singleInt = singleInt*2;
    arrayInt[0] = arrayInt[0]*2;
    cout << "After doubling, singleInt is " << singleInt << endl;
    cout << "After doubling, first array element is " << arrayInt[0] << endl;
    return 0;
}
