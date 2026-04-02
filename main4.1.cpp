#include <iostream>
#include <typeinfo>
#include "Line4.1.h"
#include "Square4.1.h"

using namespace std;

int main()
{
    Base* array[2];

    array[0] = new Line(2, -8);
    array[1] = new Square(1, -5, 6);

    for (int i = 0; i < 2; i++) {
        cout << "Real object type: " << typeid(*array[i]).name() << endl;
        array[i]->FindRoots();
    }

    for (int i = 0; i < 2; i++) {
        delete array[i];
    }

    return 0;
}