#include <iostream>

using namespace std;

const string famousPainters[4] = {"Degas", "Monet", "Picasso", "Rembrandt"};

class Painting{
    protected:
        string title, artistName;
        int value;
        bool isFamous;
    public:
        Painting(string = "", string = "");
        void display();
        void setData();
        bool isPaintingFamous();
        string getTitle();
        string getArtistName();
};

Painting::Painting(string title, string artistName){
    this->title = title;
    this->artistName = artistName;
    value = 400;
    isFamous = false;
    for (int x=0; x<4; x++){
            if (artistName == famousPainters[x])
                isFamous = true;
    }
}

void Painting::setData(){
    cout <<  "Enter the Artist Name: ";
    cin >> artistName;
    cout << "Enter the painting title: ";
    cin >> title;
    cout << endl;
    for (int x=0; x<4; x++){
            if (artistName == famousPainters[x])
                isFamous = true;
    }
}

bool Painting::isPaintingFamous(){
    return isFamous;
}

string Painting::getTitle(){
    return title;
}

string Painting::getArtistName(){
    return artistName;
}

class FamousPaintings: virtual public Painting{
    public:
        FamousPaintings(string, string);
};

FamousPaintings::FamousPaintings(string title, string artistName):Painting(title, artistName){
    value = 25000;
}

void Painting::display(){
    cout << "Painting Title: " << title << endl;
    cout << "Artist Name: " << artistName << endl;
    cout << "Painting Value: $" << value << endl;
}

int main(){
    const int NUM = 3;
    Painting pictures[NUM];


    for (int x = 0; x<NUM; x++){
        pictures[x].setData();
        if(pictures[x].isPaintingFamous()){
            FamousPaintings tempF(pictures[x].getTitle(),pictures[x].getArtistName());
            pictures[x] = tempF;
        }
    }
    for (int x = 0; x<NUM; x++)
        pictures[x].display();

   return 0;
}
