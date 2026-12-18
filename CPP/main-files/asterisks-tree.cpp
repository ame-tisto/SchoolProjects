// Fatto da ametisto
#include <iostream>
using namespace std;
static void versioneSemplice() {
    int h;
    cout << "Inserisci altezza dell'albero! ";
    cin >> h;
    for (int i=1; i<=h; i++) {
        int caratteri=(2*i)-1, spazi=((2*h)-caratteri)/2;
        for (int j=0; j<spazi; j++) {
            cout << " ";
        }
        for (int j=0; j<caratteri; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

/*
I "\033[Nm" che trova dopo sono un metodo che ho trovato online per colorare il testo!
Usando i codici ANSI, ossia caratteri speciali che il terminale
non interpreta come stringhe ma come specie di comandi.
In questo caso, l'N indica il colore, ad esempio 33 per giallo, 32 per verde, e 0 per reset.
E ho trovato molte altre funzioni interessanti per i codici ANSI!
Tipo il testo in grassetto/corsivo, colori anche per lo sfondo, colori RGB, eccetera.
Ma per questo programma mi servivano solo quelli per colori semplici
P.S. Su progamiz i colori non cambiano :/
*/

static void versioneDecorata() {
    int h;
    cout << "Inserisci altezza dell'albero di natale! ";
    cin >> h;
    int caratteriTronco = (h<6 ? ((2*h)-2)/2 : ((2*h)-3)/2);
    for (int i=1; i<=h; i++) {
        int caratteri=(2*i)-1, spazi=((2*h)-caratteri)/2;
        for (int j=0; j<spazi; j++) {
            cout << " ";
        }
        for (int j=0; j<caratteri; j++) {
            cout << (i==1 ? "\033[33m✭" : "\033[32m*") << "\033[0m";
        }
        cout << endl;
        if (i==h) {
            for (int j=0; j<caratteriTronco; j++) {
                cout << " ";
            }
            cout << "\033[30m" << (h<6 ? "■" : "■■■") << "\033[0m";
        }
    }
}

int main() {
    string riga;
    char versione;
    do {
        cout << "Vuoi provare la versione semplice o la versione decorata?\n"
                "Inserire \"s\" per semplice, \"d\" per decorata: ";
        getline(cin, riga);
        versione = (riga.size()==1 ? riga[0] : '0');
    } while (versione != 's' && versione != 'd');
    switch (versione) {
        case 's':
            versioneSemplice();
            break;
        case 'd':
            versioneDecorata();
            break;
        default:
            cout << "Errore.";
    }
}
