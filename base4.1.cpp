#include "Base4.1.h"

Base::Base(void)
{
    this->a = 0;
    this->b = 0;
}

Base::Base(double a, double b)
{
    this->a = a;
    this->b = b;
}

double Base::getA() { return a; }
double Base::getB() { return b; }

Base::~Base(void)
{
}