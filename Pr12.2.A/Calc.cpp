#include "Calc.h"
#include "FileOps.h"

double avgPhysicsA(const char* filename)
{
    int count = getRecordCount(filename);
    if (count == 0) return 0;

    StudentA s;
    double sum = 0;

    for (int i = 0; i < count; i++) {
        readStudentFromFile(filename, s, i);
        sum += s.physics;
    }
    return sum / count;
}

double avgMathA(const char* filename)
{
    int count = getRecordCount(filename);
    if (count == 0) return 0;

    StudentA s;
    double sum = 0;

    for (int i = 0; i < count; i++) {
        readStudentFromFile(filename, s, i);
        sum += s.math;
    }
    return sum / count;
}

double avgInfoA(const char* filename)
{
    int count = getRecordCount(filename);
    if (count == 0) return 0;

    StudentA s;
    double sum = 0;

    for (int i = 0; i < count; i++) {
        readStudentFromFile(filename, s, i);
        sum += s.informatics;
    }
    return sum / count;
}

int countPhysics45_A(const char* filename)
{
    int count = getRecordCount(filename);
    StudentA s;
    int k = 0;

    for (int i = 0; i < count; i++) {
        readStudentFromFile(filename, s, i);
        if (s.physics == 4 || s.physics == 5)
            k++;
    }
    return k;
}
