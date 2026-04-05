#include <iostream>
#include <typeinfo>
#include "HourlyWorker.h"
#include "SalariedWorker.h"
#include <Windows.h>
using namespace std;

// поліморфна функція — демонструє віртуальний виклик через посилання
void printWorker(Worker& w) {
    cout << "Справжній тип: " << typeid(w).name() << endl;
    w.show();
    cout << "----------------------" << endl;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // масив вказівників на базовий клас — поліморфні об'єкти
    Worker* workers[2];
    workers[0] = new HourlyWorker("Іваненко І.І.", 160, 75.0);
    workers[1] = new SalariedWorker("Петренко П.П.", 18000.0);

    // виклик через масив вказівників
    for (int i = 0; i < 2; i++) {
        printWorker(*workers[i]);
    }

    // виклик безпосередньо через вказівник
    cout << "Зарплата через вказівник:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << workers[i]->calcSalary() << " грн" << endl;
    }

    delete workers[0];
    delete workers[1];

    return 0;
}