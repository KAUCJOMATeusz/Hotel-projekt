#include <iostream>
#include <cstdlib>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#if defined(_WIN32) || defined(_WIN64)
    #define SYSTEM system("chcp 65001 > NUL")
#else
    #define SYSTEM
#endif

using namespace std;

struct room {
    string type;
    int number;
    double price;
    string status;
    string size;
};

int main() {
    SYSTEM;
    ifstream plik("baza.txt");
    if (!plik.is_open()) {
        cerr << "Blad: Nie mozna otworzyc pliku baza.txt!" << endl;
        return 1;
    }
    vector <room> list_of_rooms;
    string line;

    getline(plik, line); // pomija pierwszą linie
    while (getline(plik, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string room_type,room_number,room_price,room_status,room_size;

        getline(ss, room_type, ';');
        getline(ss, room_number, ';');
        getline(ss, room_price, ';');
        getline(ss, room_status, ';');
        getline(ss, room_size, ';');

        room r;
        r.type = room_type;
        r.number=stoi(room_number);
        r.price=stod(room_price);
        r.status=room_status;
        r.size=room_size;
        list_of_rooms.push_back(r);
    }
    plik.close();



    while (true) {
        cout << "Co chcesz dzisiaj zrobić:\n"
                     "1.Wolne pokoje. \n"
                     "2.Zarezerwuj pokój. \n"
                     "3.Zwolnij pokój. \n"
                     "4.formularz. \n"
                     "0.Wyjdź z programu. \n"
                     ": ";
        int decision;
        cin >> decision;

        if (decision == 0) {
            break;
        }

        switch (decision) {
            case 1: {
                cout << "Wolne pokoje: \n";
                bool occupied = false;
                for (int i = 0; i < list_of_rooms.size(); i++) {
                    if (list_of_rooms[i].status == "wolny") {
                        cout << "Pokój nr " << list_of_rooms[i].number
                            << "\t | Typ: " << list_of_rooms[i].type
                            << "\t | Rozmiar: " << list_of_rooms[i].size
                            << "\t | Cena: " << list_of_rooms[i].price << " zł\n";

                        occupied = true;
                    }
                }
                if (!occupied) {
                    cout << "Brak wolnych pokoi \n";
                }
                cout << endl;
                break;
            }
            case 2:
                cout << "Zarezerwuj pokój";
                break;
            case 3:
                cout << "Zwolnij pokój";
                break;
            case 4:
                cout << "formularz";
                break;
            default:
                cout<<"Niezna opcja. Wybierz ponownie.";
                break;

        }
    }
    return 0;
}