#include <iostream>
using namespace std;
int main () {
    bool primo = true;
    int num;
    cout << "Inserisci un numero e ti dirò se è primo o no: ";
    cin >> num;
    for (int i=2; i<num; i++) {
        if (num%i==0 && num!=i) {
            primo = false;
        }
    }
    cout << num << " è " << (primo ? "primo" : "non primo") << endl;
    return 0;
}