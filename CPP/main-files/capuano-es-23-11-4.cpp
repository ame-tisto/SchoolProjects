#include <iostream>
using namespace std;
int main () {
    int quantiNumeri, num, cont=0, somma=0;
    cout << "Quanti numeri vuoi inserire? ";
    cin >> quantiNumeri;
    cout << "Ora inserisci dei numeri casuali, ti dirò quanti sono maggiori di 10 e minori di 100, e la somma di essi" << endl;
    for (int i = 0; i<quantiNumeri; i++) {
        cout << "Inserisci numero: ";
        cin >> num;
        if (num>10&&num<100) {
            cont++;
            somma+=num;
        }
    }
    cout << "Numeri tra 10 e 100: " << cont << endl;
    cout << "Somma dei numeri tra 10 e 100: " << somma << endl;
    return 0;
}