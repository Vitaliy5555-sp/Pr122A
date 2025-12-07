#include <iostream>
#include <string>
#include <Windows.h>
#include "StudentA.h"
#include "FileOps.h"
#include "Calc.h"
#include "TablePrint.h"


using namespace std;

int main()
{

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string filename;
    cout << "Введіть ім'я файлу: ";
    cin >> filename;

    int n;
    cout << "Кількість студентів: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        StudentA s;
        cout << "\n--- Студент #" << i + 1 << " ---\n";
        inputStudentA(s);
        writeStudentToFile(filename.c_str(), s);
    }

    printTableA(filename.c_str());

    cout << "\nСередня з фізики: " << avgPhysicsA(filename.c_str());
    cout << "\nСередня з математики: " << avgMathA(filename.c_str());
    cout << "\nСередня з інформатики: " << avgInfoA(filename.c_str());
    cout << "\nСтудентів з оцінкою 4 або 5 з фізики: " << countPhysics45_A(filename.c_str()) << "\n";

    return 0;
}
