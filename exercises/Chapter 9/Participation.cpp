#include <iostream>
#include<string>
using namespace std;

class SalesOffice{
    private:
        friend ostream& operator<<(ostream&, const SalesOffice&);
        string officeName;
        double sales;
    public:
        SalesOffice(string, double);
        double operator/(SalesOffice);
};

SalesOffice::SalesOffice(string office, double salesAmt){
    officeName = office;
    sales = salesAmt;
}

ostream& operator<<(ostream& out, const SalesOffice& anOffice){
    return out << "The " << anOffice.officeName << " Office sold $" << anOffice.sales << endl;
}

double SalesOffice::operator/(SalesOffice office){
    double ratio = sales/office.sales;
    return ratio;
}


int main(){
    SalesOffice north("North", 2454.88);
    SalesOffice south("South", 2830.92);
    double ratio = north/south;
    cout << north;
    cout << south;
    cout << "The North Office has " << (ratio*100) << "% of the sales of South Office" << endl;
    return 0;
}
