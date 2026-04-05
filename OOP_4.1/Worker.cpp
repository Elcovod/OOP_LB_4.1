#include "Worker.h"
#include <iostream>
using namespace std;

Worker::Worker() : name("") {}
Worker::Worker(const std::string& name) : name(name) {}
Worker::~Worker() {}

void Worker::show() const {
    cout << "Працівник: " << name << endl;
}