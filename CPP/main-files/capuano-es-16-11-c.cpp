#include <iostream>
using namespace std;

int main() {
    int numero_menu;
    do {
        cout << "Scegli un opzione:\n"
                "1. Stampa un saluto\n"
                "2. Stampa il tuo nome\n"
                "3. Stampa il tuo compleanno\n"
                "0. Esci" << endl;
        cin >> numero_menu;
        switch (numero_menu) {
            case 1:
                cout << "Ciao!" << endl;
                break;
            case 2:
                cout << "Mattia" << endl;
                break;
            case 3:
                cout << "15 Agosto" << endl;
                break;
            case 0:
                cout << "Arrivederci!" << endl;
                break;
            default:
                cout << "Opzione non valida" << endl;
        }
    }while(numero_menu!=0);

    return 0;
}