#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    const string USERS_FILE = "save.txt";
    bool retry=false;
    char again;
    string username, password;
    char choice;
    string choice_str;
    do {
        do {
            cout << "Do you want to login in (1) or do u want to register (2)? \n";
            cin >> choice_str;
            choice = choice_str[0];
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // scarta il resto della riga
            switch(choice) {
                case '1':
                    do {
                        cout << "Enter your username: ";
                        getline(cin,username);
                        cout << "Enter your password: ";
                        getline(cin,password);
                        if (username != "Sugo" && password != "Arrodducoddidi") {
                            cout << "Wrong login info \n";
                        }
                    }while (username != "Sugo" && password != "Arrodducoddidi");
                    cout << "You logged in!" << endl;
                    break;
                case '2':
                    cout << "Enter your username: ";
                    getline(cin,username);
                    cout << "Enter your password: ";
                    getline(cin,password);
                    cout << "Your username: " << username << endl;
                    cout << "Your password: " << password << endl;
                    break;
                default:
                    cout << "Please enter a valid choice\n";
            }
        }while (choice != '1' && choice != '2');
        cout << "want to do something else? (Y or N) \n";
        do {
            cin >> again;
            switch (again) {
                case 'y':
                case 'Y':
                    retry = true;
                    break;
                case 'n':
                case 'N':
                    retry = false;
                    break;
                default:
                    cout << "Please enter a valid choice\n";
            }
        }while (again != 'Y' && again != 'y' && again != 'N' && again != 'n');
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while (retry == true);
    return 0;
}