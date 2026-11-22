#include <iostream>
using namespace std;
int main () {
    int num,i=0,prodotto=1;
    do {
        cout << "Inserisci numero (si ferma a 0): ";
        cin >> num;
        if (num!=0) {
            prodotto*=num;
            i++;
        }
    }while (num!=0);
    cout << "Numeri inseriti: " << i << endl;
    cout << "Prodotto dei numeri inseriti: " << prodotto << endl;
    return 0;
}