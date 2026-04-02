#include "Square4.1.h"
#include <iostream>
#include <cmath>

using namespace std;

Square::Square(void)
{
}

Square::Square(double a, double b, double c) : Base(a, b)
{
    this->c = c;
}

Square::~Square(void)
{
}

void Square::FindRoots()
{
    double a = getA();
    double b = getB();

    if (a == 0) {
        if (b == 0) {
            if (c == 0) cout << "Infinite roots" << endl;
            else cout << "No roots" << endl;
        }
        else {
            cout << "Root: " << -c / b << endl;
        }
        return;
    }

    double d = b * b - 4 * a * c;

    if (d > 0) {
        cout << "Root 1: " << (-b + sqrt(d)) / (2 * a) << endl;
        cout << "Root 2: " << (-b - sqrt(d)) / (2 * a) << endl;
    }
    else if (d == 0) {
        cout << "Root: " << -b / (2 * a) << endl;
    }
    else {
        cout << "No real roots" << endl;
    }
}