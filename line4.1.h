#ifndef LINE4_1_H
#define LINE4_1_H

#include "Base4.1.h"

class Line : public Base
{
public:
    Line(void);
    Line(double a, double b);
    ~Line(void);
    virtual void FindRoots();
};

#endif