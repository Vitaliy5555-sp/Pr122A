#include "CppUnitTest.h"
#include "../Pr12.2.A/FileOps.h"
#include "../Pr12.2.A/Calc.h"
#include "../Pr12.2.A/TablePrint.h"
#include <fstream>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestStudent
{
    TEST_CLASS(UnitTestStudent)
    {
    public:

        const char* testFile = "test_students.bin";

        TEST_METHOD_CLEANUP(Cleanup)
        {
            remove(testFile);
        }

        TEST_METHOD(Test_WriteReadStudent)
        {
            StudentA s1 = { "Petrenko", 2, Specialty::CompSci, 5, 4, 3 };
            writeStudentToFile(testFile, s1);

            StudentA s2;
            bool ok = readStudentFromFile(testFile, s2, 0);

            Assert::IsTrue(ok);
            Assert::AreEqual(string("Petrenko"), s2.surname);
            Assert::AreEqual(2, s2.course);
            Assert::IsTrue(s2.spec == Specialty::CompSci);
            Assert::AreEqual(5, s2.physics);
        }

        TEST_METHOD(Test_CountRecords)
        {
            StudentA s1 = { "A", 1, Specialty::CompSci, 5,4,3 };
            StudentA s2 = { "B", 2, Specialty::MathEco, 3,2,5 };

            writeStudentToFile(testFile, s1);
            writeStudentToFile(testFile, s2);

            int n = getRecordCount(testFile);
            Assert::AreEqual(2, n);
        }

        TEST_METHOD(Test_Averages)
        {
            // очистити файл перед тестом
            ofstream ofs(testFile, std::ios::trunc);
            ofs.close();

            StudentA s1 = { "A", 1, Specialty::CompSci, 5,4,3 };
            StudentA s2 = { "B", 2, Specialty::MathEco, 3,2,5 };

            writeStudentToFile(testFile, s1);
            writeStudentToFile(testFile, s2);

            Assert::AreEqual(4.0, avgPhysicsA(testFile));   // (5+3)/2
            Assert::AreEqual(3.0, avgMathA(testFile));      // (4+2)/2
            Assert::AreEqual(4.0, avgInfoA(testFile));      // (3+5)/2
        }


        TEST_METHOD(Test_Physics45)
        {
            StudentA s1 = { "A", 1, Specialty::CompSci, 4,4,4 };
            StudentA s2 = { "B", 2, Specialty::MathEco, 5,3,2 };
            StudentA s3 = { "C", 3, Specialty::Informatics, 3,5,5 };

            writeStudentToFile(testFile, s1);
            writeStudentToFile(testFile, s2);
            writeStudentToFile(testFile, s3);

            Assert::AreEqual(2, countPhysics45_A(testFile)); // s1=4, s2=5
        }

        TEST_METHOD(Test_TablePrint_NoCrash)
        {
            StudentA s1 = { "A", 1, Specialty::CompSci, 5,5,5 };
            writeStudentToFile(testFile, s1);

            // Не перевіряємо текст, лише що функція не падає
            Assert::IsTrue(true);
            printTableA(testFile);
        }
    };
}
