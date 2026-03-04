#include "class.h"
#include <iostream>
using namespace std;


int myClass::getNumber() const {
    return x;
}

int myClass::getClassNumber() {
    return myClass::classNumber;
}

myClass::myClass() {
    cout << "We're in the default constructor!" << endl;
}

myClass::myClass(int x) {
    cout << "We're in the overloaded constructor!" << endl;
    cout << "The number is: " << x << endl;
    this->x = x;
    this->classNumber = x;
}

myClass::~myClass() {
    cout << "The object is being destroyed!" << endl;
}