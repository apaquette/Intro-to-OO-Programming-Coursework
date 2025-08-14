#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

int main(){
    string name;
    int count = 0;
    const char* FILENAME = "MyFriends.txt";
    ofstream writingFile(FILENAME);
    ifstream readingFile;

    if(!writingFile.good())
        cout << "File could not be opened for writing" << endl;
    else{
        do{
            cout << "Enter a name or end-of-file to quit ";
            writingFile << name << endl;
        }while(cin >> name);
    }
    writingFile.close();
    readingFile.open(FILENAME);
    if(!readingFile.good())
        cout << "File could not be opened for reading" << endl;
    else{
        while(readingFile >> name){
            ++count;
            cout << "Friend #" << count << " " << name << endl;
        }
        cout << endl << "Total number of friends is " << count << endl;
    }
    return 0;
}
