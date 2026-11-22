#include <iostream>
using namespace std;
int main () {
    int num,somma;
    cout << "Inserisci un numero e verra stampata la somma dei 10 numeri successivi: ";
    cin >> num;
    somma = 0;
    for (int i=0; i<10; i++) {
        num+=1;
        somma+=num;
    }
    cout << "La somma dei 10 numeri successivi a " << num-10 << " è " <<somma << endl;
    return 0;
}