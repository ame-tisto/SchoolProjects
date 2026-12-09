#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << nullptr << endl;
    srand(time(nullptr));
    /* Il seed del numero casuale usa time(nullptr), che da il numero di secondi passati dal 01/01/1970.
    Visto che ogni volta che si esegue il programma time(nullptr) cambia, il numero casuale cambierà a ogni esecuzione. */
    int min, max, numero, cont=0;
    cout << "Ciao! Questo è \"Indovina il numero segreto\" Scegli il numero minimo e massimo (compresi)." << endl << "Inserisci il numero minimo. ";
    cin >> min;
    cout << "Ora inserisci il numero massimo. " << endl;
    do {
        cout << ("Attenzione: il numero massimo deve essere più grande di quello minimo. ");
        cin >> max;
    }while(max<=min);
    int numero_segreto = rand() % (max-min+1)+min;
    /* Se si usa ad esempio % 10 al numero rand, si avrà sempre un numero tra 0 e 9.
    Questa formula calcola il "range" di numeri che abbiamo:
    ad esempio, se min=10 e max=20, 20-10+1= 11. (E ovviamente i numeri tra 10 e 20 compresi sono 11)
    Il "+min" finale fa invece da offset.
    Senza di esso, nel caso di prima, si avrebbe numeri tra 0 e 10.
    Invece con il +min (+10) abbiamo numeri tra 10 e 20 come chiesto dall'utente. */
    cout << "Indovina il numero segreto! ";
    do {
        cout << (cont!=0 ? "Inserisci un altro numero! " : "");
        /* Questo piccolo operatore ternario (che voi sapete che amo) risolve il problema che abbiamo trovato
        oggi in classe che con il do while non si aveva un messaggio diverso */
        cin >> numero;
        if (numero>numero_segreto) {
            cout << "Sbagliato! Il numero segreto è più piccolo!" << endl;
        }else if (numero<numero_segreto) {
            cout << "Sbagliato! Il numero segreto è più grande!" << endl;
        }
        cont++;
    }while(numero != numero_segreto);
    cout << "Complimenti! il numero segreto era " << numero_segreto << "!\nL'hai indovinato in " << cont << " tentativi.";
}
