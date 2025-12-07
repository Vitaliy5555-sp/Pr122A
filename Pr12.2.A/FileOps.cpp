#include "FileOps.h"
#include <fstream>

using namespace std;


void writeStudentToFile(const char* filename, const StudentA& s)
{
    ofstream fout(filename, ios::binary | ios::app);
    if (!fout) return;

    size_t len = s.surname.size();
    fout.write((char*)&len, sizeof(len));
    fout.write(s.surname.data(), len);

    fout.write((char*)&s.course, sizeof(s.course));

    int spec = (int)s.spec;
    fout.write((char*)&spec, sizeof(spec));

    fout.write((char*)&s.physics, sizeof(s.physics));
    fout.write((char*)&s.math, sizeof(s.math));
    fout.write((char*)&s.informatics, sizeof(s.informatics));
}


bool readStudentFromFile(const char* filename, StudentA& s, int index)
{
    ifstream fin(filename, ios::binary);
    if (!fin) return false;

    // ЎукаЇмо запис N
    for (int i = 0; i < index; i++)
    {
        size_t len;
        if (!fin.read((char*)&len, sizeof(len))) return false;
        fin.seekg(len, ios::cur);

        fin.seekg(sizeof(int) * 5, ios::cur);
    }

    size_t len;
    if (!fin.read((char*)&len, sizeof(len))) return false;

    s.surname.resize(len);
    fin.read(&s.surname[0], len);

    fin.read((char*)&s.course, sizeof(s.course));

    int spec;
    fin.read((char*)&spec, sizeof(spec));
    s.spec = (Specialty)spec;

    fin.read((char*)&s.physics, sizeof(s.physics));
    fin.read((char*)&s.math, sizeof(s.math));
    fin.read((char*)&s.informatics, sizeof(s.informatics));

    return true;
}


int getRecordCount(const char* filename)
{
    ifstream fin(filename, ios::binary);
    if (!fin) return 0;

    int count = 0;

    while (true)
    {
        size_t len;
        if (!fin.read((char*)&len, sizeof(len))) break;

        fin.seekg(len, ios::cur);
        fin.seekg(sizeof(int) * 4, ios::cur);

        count++;
    }

    return count;
}
