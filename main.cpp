#include <iostream>
#include <cstdlib>

#if defined(_WIN32) || defined(_WIN64)
    #define SYSTEM system("chcp 65001 > NUL")
#else
    #define SYSTEM
#endif

using namespace std;

int main() {
    SYSTEM;
    cout << "Co chcesz dzisiaj zrobić:\n"
                 "1.Wolne pokoje. \n"
                 "2.Zarezerwuj pokój. \n"
                 "3.Zwolnij pokój. \n"
                 "4.Zmien wlaściwosci pokoju. \n"
                 ": ";
    int decision;
    cin >> decision;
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
        case 4: {
            int room;
            cout << "Którego pokoju chcesz zmienić własciwosci \n";
            cin >> room;
            cout << "Co dokładnie chcesz zmienić w pokoju " << room << endl;
            cout << "Wpisz: \n 1. Zmien wielkosc pokoju \n 2.Zmien jakosc pokoju";
            int wybor;
            cin >> wybor;
        }
    }
}