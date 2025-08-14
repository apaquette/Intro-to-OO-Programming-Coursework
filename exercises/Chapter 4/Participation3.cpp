#include <iostream>

using namespace std;

int main(){
    double start_inv = 3000.00, stop_inv = 9000.00, step_inv = 1000.00, start_pct = 0.04, stop_pct = 0.08, step_pct = 0.01, amt, pct;

    for (amt = start_inv; amt <= stop_inv; amt+=step_inv){
        cout << "$" << amt << "\t";
        for(pct = start_pct; pct <= stop_pct; pct += step_pct)
            cout << amt*pct << "\t";
        cout << endl;
    }
    return 0;
}
