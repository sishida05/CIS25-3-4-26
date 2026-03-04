#include "class.h"
#include <iostream>
using namespace std;

int main() {

    // The pattern here is buggy, please refer to GameSession.h, GameSession.cpp, and main.cpp for working code

    myClass object1(3);
    myClass object2(5);

    cout << "First object's member variable: " << object1.getNumber() << endl;
    cout << "Second object's member variable: " << object2.getNumber() << endl;

    cout << "First object's static variable: " << object1.getClassNumber() << endl;
    cout << "Second object's static variable: " << object2.getClassNumber() << endl;

    return 0;
}