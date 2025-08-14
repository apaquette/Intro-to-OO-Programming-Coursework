#include <iostream>

using namespace std;

class Homework {
    friend ostream& operator<<(ostream&, Homework);
    private:
        string className, assignment;
        int minutes;
    public:
        Homework (string, string, int);
        Homework operator+(int);
        Homework operator+=(int);
};

ostream& operator<<(ostream& out, Homework h){
    out <<"Class: "<< h.className << "\nAssignment: " << h.assignment << "\nTime: " << h.minutes << " minutes" << endl;
    out << "------------------------------------------------------------\n";
    return out;
}

Homework::Homework(string className, string assignment, int minutes){
    this->className = className;
    this->assignment = assignment;
    this->minutes = minutes;
}

Homework Homework::operator+(int val){
    minutes += val;
    return *this;
}

Homework Homework::operator+=(int val){
    minutes += val;
    return *this;
}

template <class T>
T increase (T item, int byValue){
    item += byValue;
    return item;
}

int main()
{
    Homework aHomework("Programming", "Game Development", 600);
    cout << aHomework;
    aHomework = increase(aHomework, 200);
    cout << aHomework;
    return 0;
}
