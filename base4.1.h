#ifndef BASE4_1_H
#define BASE4_1_H

class Base
{
    double a, b;
public:
    Base(void);
    Base(double a, double b);
    double getA();
    double getB();
    virtual ~Base(void);
    virtual void FindRoots() = 0;
};

#endif