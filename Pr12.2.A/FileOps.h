#pragma once
#include "StudentA.h"

void writeStudentToFile(const char* filename, const StudentA& s);
bool readStudentFromFile(const char* filename, StudentA& s, int index);
int getRecordCount(const char* filename);
