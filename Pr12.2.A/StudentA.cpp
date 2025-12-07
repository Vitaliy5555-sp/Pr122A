#include "StudentA.h"
#include <iostream>
#include <iomanip>

using namespace std;

const char* specialtyNames[] = {
    "Комп'ютерні науки",
    "Інформатика",
    "Математика та економіка",
    "Фізика та інформатика",
    "Трудове навчання"
};

const char* getSpecialtyName(Specialty s) {
    return specialtyNames[(int)s];
}

Specialty inputSpecialty() {
    int x;
    cout << "\nОберіть спеціальність:\n"
        << " 1 - Комп'ютерні науки\n"
        << " 2 - Інформатика\n"
        << " 3 - Математика та економіка\n"
        << " 4 - Фізика та інформатика\n"
        << " 5 - Трудове навчання\n";

    do {
        cout << "Введіть номер (1–5): ";
        cin >> x;
    } while (x < 1 || x > 5);

    return (Specialty)(x - 1);
}

void inputStudentA(StudentA& s) {
    cout << "\nПрізвище: ";
    cin >> ws;
    getline(cin, s.surname);

    cout << "Курс: ";
    cin >> s.course;

    s.spec = inputSpecialty();

    cout << "Фізика: ";
    cin >> s.physics;

    cout << "Математика: ";
    cin >> s.math;

    cout << "Інформатика: ";
    cin >> s.informatics;
}
