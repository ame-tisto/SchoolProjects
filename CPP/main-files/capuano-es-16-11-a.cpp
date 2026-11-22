#include <iostream>
using namespace std;

int main() {
    int num1,num2;
    cout << "Inserisci il primo numero ";
    cin >> num1;
    do {
        cout << "Inserisci il secondo numero (deve essere diverso da 0) ";
        cin >> num2;
    }while(num2==0);
    cout << "Quoziente: " << num1/num2 << endl;
    cout << "Resto: " << num1%num2 << endl;
    return 0;
}