#ifndef SQUARE4_1_H
#define SQUARE4_1_H

#include "Base4.1.h"

class Square : public Base
{
    double c;
public:
    Square(void);
    Square(double a, double b, double c);
    ~Square(void);
    virtual void FindRoots();
};

#endif