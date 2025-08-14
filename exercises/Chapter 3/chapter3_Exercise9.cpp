#include <iostream>
#include <ctime>

using namespace std;

int main(){
    srand((unsigned)time(NULL));
    const int MAX = 10; //this will generate numbers from 0-9
    int result;

    for (int x = 100; x !=0; x--){
        int result = rand()%MAX;
        cout << result << endl;
    }
    return 0;
}
