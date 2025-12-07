#pragma once
#include <string>
using namespace std;

enum class Specialty {
    CompSci,
    Informatics,
    MathEco,
    PhysInfo,
    Labor
};

const char* getSpecialtyName(Specialty s);

struct StudentA {
    string surname;
    int course;
    Specialty spec;
    int physics;
    int math;
    int informatics;
};

Specialty inputSpecialty();
void inputStudentA(StudentA& s);
