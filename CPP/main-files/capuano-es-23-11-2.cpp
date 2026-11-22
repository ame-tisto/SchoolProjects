#include <iostream>
using namespace std;
int main () {
    int num, maxnum = 0;
    bool entrato = false;
    cout << "Inserisci dei numeri interi e ti dirò qual'è il più grande\n(si ferma all'inserzione di un numero negativo): ";
    cin >> num;
    while (num>=0){
        maxnum = (num>maxnum ? num : maxnum);
        cout << "Inserisci un altro numero: ";
        cin >> num;
        entrato = true;
    }
    cout << (entrato ? maxnum : num) << endl;
    return 0;
}