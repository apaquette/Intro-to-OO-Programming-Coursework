#include <iostream>

using namespace std;

class Letter{
    private:
        string title, recipient;
        static int count;
    public:
        void setRecipient (string, string);
        void displayGreeting();
        static void displayCount();
};

int Letter::count = 0;

void Letter::setRecipient (string title, string name){
    this->title = title;
    recipient = name;
    ++count;
}

void Letter::displayGreeting(){
    cout << "Dear " << title << ". " << recipient << ",\n";
}

void Letter::displayCount(){
    cout << "Current count is " << count << endl << endl;
}



int main(){
    Letter aLetter;
    string title, name;
    void displayLetter (Letter);
    char more = 'y';
    while (more != 'n'){
        cout << "Enter title for recipient, for example 'Mr' or 'Ms' >> ";
        cin >> title;
        cout << "Enter last name of recipient >> ";
        cin >> name;
        aLetter.setRecipient(title, name);
        displayLetter(aLetter);
        Letter::displayCount();
        cout << "Do you want to send another - y or n? ";
        cin >> more;
    }

    return 0;
}


void displayLetter (Letter letter){
    letter.displayGreeting();
    cout  << "Thank you for your recent order. We look\nforward to serving you again soon.\n\nSincerely,\n\nABC Company\n\n";
}
