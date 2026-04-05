#pragma once
#include <string>

class Worker {
protected:
    std::string name;
public:
    Worker();
    Worker(const std::string& name);
    virtual ~Worker();

    virtual double calcSalary() const = 0; // чиста віртуальна — Worker абстрактний
    virtual void show() const;
};