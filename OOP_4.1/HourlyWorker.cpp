#include "HourlyWorker.h"
#include <iostream>
using namespace std;

HourlyWorker::HourlyWorker() : Worker(), hours(0), rate(0) {}

HourlyWorker::HourlyWorker(const std::string& name, double hours, double rate)
    : Worker(name), hours(hours), rate(rate) {
}

HourlyWorker::~HourlyWorker() {}

double HourlyWorker::calcSalary() const {
    return hours * rate;
}

void HourlyWorker::show() const {
    Worker::show();
    cout << "Тип: погодинна оплата" << endl;
    cout << "Годин: " << hours << ", Ставка: " << rate << " грн/год" << endl;
    cout << "Зарплата: " << calcSalary() << " грн" << endl;
}
