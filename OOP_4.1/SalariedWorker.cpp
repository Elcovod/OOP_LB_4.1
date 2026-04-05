#include "SalariedWorker.h"
#include <iostream>
using namespace std;

SalariedWorker::SalariedWorker() : Worker(), salary(0) {}

SalariedWorker::SalariedWorker(const std::string& name, double salary)
    : Worker(name), salary(salary) {
}

SalariedWorker::~SalariedWorker() {}

double SalariedWorker::calcSalary() const {
    return salary;
}

void SalariedWorker::show() const {
    Worker::show();
    cout << "Тип: фіксований оклад" << endl;
    cout << "Оклад: " << salary << " грн" << endl;
}