#pragma once
#include "Worker.h"

class HourlyWorker : public Worker {
private:
    double hours;
    double rate;
public:
    HourlyWorker();
    HourlyWorker(const std::string& name, double hours, double rate);
    virtual ~HourlyWorker();

    virtual double calcSalary() const override;
    virtual void show() const override;
};