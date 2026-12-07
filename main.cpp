#include <iostream>
#include <cstdlib>
#include <fstream>
#include <string>

#if defined(_WIN32) || defined(_WIN64)
    #define SYSTEM system("chcp 65001 > NUL")
#else
    #define SYSTEM
#endif

using namespace std;

int main() {
    SYSTEM;
    /*ifstream plik("baza.txt");
    if (!plik.is_open()) {
        cerr << "Blad: Nie mozna otworzyc pliku baza.txt!" << endl;
        return 1;
    }
    */

    while (true) {
        cout << "Co chcesz dzisiaj zrobić:\n"
                     "1.Wolne pokoje. \n"
                     "2.Zarezerwuj pokój. \n"
                     "3.Zwolnij pokój. \n"
                     "4.Zmien wlaściwosci pokoju. \n"
                     "0.Wyjdź z programu. \n"
                     ": ";
        int decision;
        cin >> decision;

        if (decision == 0) {
            break;
        }

        switch (decision) {
            case 1:
                cout << "Wolne pokoje: ";
                break;
            case 2:
                cout << "Zarezerwuj pokój";
                break;
            case 3:
                cout << "Zwolnij pokój";
                break;
            case 4:
                cout << "formularz";
            default:
                cout<<"Niezna opcja. Wybierz ponownie.";
                break;

        }
    }
    //plik.close();
    return 0;
}