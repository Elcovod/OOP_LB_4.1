#pragma once
#include "Worker.h"

class SalariedWorker : public Worker {
private:
    double salary;
public:
    SalariedWorker();
    SalariedWorker(const std::string& name, double salary);
    virtual ~SalariedWorker();

    virtual double calcSalary() const override;
    virtual void show() const override;
};