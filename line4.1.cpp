#include "Line4.1.h"
#include <iostream>

using namespace std;

Line::Line(void)
{
}

Line::Line(double a, double b) : Base(a, b)
{
}

Line::~Line(void)
{
}

void Line::FindRoots()
{
    if (getA() == 0) {
        if (getB() == 0) {
            cout << "Infinite roots" << endl;
        }
        else {
            cout << "No roots" << endl;
        }
    }
    else {
        cout << "Root: " << -getB() / getA() << endl;
    }
}