#include <iostream>
using namespace std;

int main() {
    string password = "Password123", tentativo;
    int cont=0;
    do {
        cout << (cont==0 ? "Inserisci password: " : "Password errata. Reinserire password: ");
        cin >> tentativo;
        cont++;
    }while(tentativo!=password);
    cout << "Password corretta. Indovinatata in " << cont << (cont==1 ? " tentativo" : " tentativi") << endl;

    return 0;
}