#include <iostream>
using namespace std;
int main () {
    int N, somma=0;
    cout << "Inserisci un numero e sommerò i numeri dispari prima di esso: scommetto che la somma è uguale al quadrato del numero! ";
    cin >> N;
    for (int i=1; i<=N*2; i+=2) {
        cout << i;
        cout << (i==N*2||i==N*2-1 ? "" : "+");
        somma+=i;
    }
    cout << "=" << somma << endl;
    cout << N << "^2=" << N*N << endl;
    return 0;
}