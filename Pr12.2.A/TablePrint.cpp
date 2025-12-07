#include "TablePrint.h"
#include "FileOps.h"
#include <iostream>
#include <iomanip>

using namespace std;

void printTableA(const char* filename)
{
    int n = getRecordCount(filename);
    StudentA s;

    cout << "=================================================================================\n";
    cout << "| № |      Прізвище      | Курс |        Спеціальність        | Фіз | Мат | Інф |\n";
    cout << "---------------------------------------------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        readStudentFromFile(filename, s, i);

        cout << "| " << setw(2) << left << i + 1 << " | "
            << setw(17) << left << s.surname << " | "
            << setw(4) << left << s.course << " | "
            << setw(27) << left << getSpecialtyName(s.spec) << " | "
            << setw(3) << left << s.physics << " | "
            << setw(3) << left << s.math << " | "
            << setw(3) << left << s.informatics << " |\n";

        if (i < n - 1)
            cout << "---------------------------------------------------------------------------------\n";
    }

    cout << "=================================================================================\n";
}
