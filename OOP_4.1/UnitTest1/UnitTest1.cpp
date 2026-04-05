#include "pch.h"
#include "CppUnitTest.h"
#include "F:\Project\OOP_4.1\HourlyWorker.h"
#include "F:\Project\OOP_4.1\SalariedWorker.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace WorkerUnitTest
{
    TEST_CLASS(WorkerUnitTest)
    {
    public:

        TEST_METHOD(TestHourlyWorkerCalcSalary)
        {
            // Arrange (Підготовка)
            // 160 годин по 75 грн = 12000
            HourlyWorker hw("Іваненко І.І.", 160, 75.0);
            double expectedSalary = 12000.0;

            // Act (Дія)
            double actualSalary = hw.calcSalary();

            // Assert (Перевірка)
            Assert::AreEqual(expectedSalary, actualSalary, 0.001, L"Зарплата погодинного працівника розрахована неправильно!");
        }

        TEST_METHOD(TestSalariedWorkerCalcSalary)
        {
            // Arrange (Підготовка)
            SalariedWorker sw("Петренко П.П.", 18000.0);
            double expectedSalary = 18000.0;

            // Act (Дія)
            double actualSalary = sw.calcSalary();

            // Assert (Перевірка)
            Assert::AreEqual(expectedSalary, actualSalary, 0.001, L"Оклад працівника розраховано неправильно!");
        }
    };
}