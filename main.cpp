#include <iostream>
#include "student.h"

using namespace std;

int main()
{
   int auswahl;
    int programm = 0;
while (programm != 3) {
    cout << "Was moechten Sie tun?\nGeben Sie die Nummer ein und bestaetigen Sie mit Enter:\n" << "1) Student erfassen\n2) Student auslesen\n3) Abbrechen"<< endl;
    cin >> auswahl;

    switch (auswahl) {
        case 1:
            cout << "Student erfassen:\n";
        break;

        case 2:
            cout << "Student auslesen:\n";
        break;

        case 3:
            cout << "Abbrechen:\n";
            programm = 3;
        default:
            cout << "Ungueltige Eingabe\n";
        cin.clear();
        cin.ignore();
    }
}
 student student1;

    return 0;
}
