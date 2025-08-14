#include <iostream>

using namespace std;

template<class T>
class Array{
    private:
        T *data; // T is the type of the array
        int size;
    public:
        Array(T *d, int s);
        void showList();
        void showFirst();
        void showLast();
        void showItem(int);
        void reverse();
        void sortAsc();
        void sortDesc();
        T sum();
};
template<class T>
Array<T>::Array(T *d, int s){
    data = d;
    size = s;
}
template<class T>
void Array<T>::showList(){
    cout << "Entire list:" << endl;
    for(int x = 0; x < size; ++x)
    cout << data[x] << endl;
    cout << "-----------------------" << endl;
}
template<class T>
void Array<T>::showFirst(){
    cout << "First element is ";
    cout << data[0] << endl;
}
template<class T>
void Array<T>::showLast(){
    cout << "Last element is ";
    cout << data[size-1] << endl;
}

template<class T>
void Array<T>::showItem(int pos){
    cout << "Data at position " << pos << ": ";
    cout << data[pos] << endl;
}

template<class T>
void Array<T>::reverse(){
    T temp;
    int s = size-1;
    for (int x = 0; x<s; x++){
        temp = data[x];
        data[x] = data[s];
        data[s] = temp;
        s--;
    }
}

template<class T>
void Array<T>::sortAsc(){
    T temp;
    int s = size-1;
    for (int x=0; x<s; x++)
        for (int y=0; y<s; y++)
            if(data[y] > data[y+1]){
                temp = data[y];
                data[y] = data[y+1];
                data[y+1] = temp;
            }
}

template<class T>
void Array<T>::sortDesc(){
    T temp;
    int s = size-1;
    for (int x=0; x<s; x++)
        for (int y=0; y<s; y++)
    if(data[y] < data[y+1]){
        temp = data[y];
        data[y] = data[y+1];
        data[y+1] = temp;
    }
}

template<class T>
T Array<T>::sum(){
    T sum = 0;
    for (int x=0; x<size; x++)
        sum += data[x];
    return sum;
}

int main(){
    int intArray[5] = {1,3,2,5,4}, intSum;
    Array<int> anIntArray(intArray, 5);
    double doubleArray[5] = {1.1,2.2,3.3,4.4,5.5}, doubleSum;
    Array<double> aDoubleArray(doubleArray, 5);
    cout << "Integer: " << endl;
    anIntArray.showList();
    anIntArray.showFirst();
    anIntArray.showLast();

    anIntArray.sortAsc();

    anIntArray.showList();
    anIntArray.showFirst();
    anIntArray.showLast();

    intSum = anIntArray.sum();
    cout << "The sum is " << intSum << endl;

    cout << endl << endl << "Double: " << endl;
    aDoubleArray.showList();
    aDoubleArray.showFirst();
    aDoubleArray.showLast();

    aDoubleArray.sortAsc();

    aDoubleArray.showList();
    aDoubleArray.showFirst();
    aDoubleArray.showLast();

    doubleSum = aDoubleArray.sum();
    cout << "The sum is " << doubleSum << endl;
    return 0;
}
