#include "pch.h"
#include "CppUnitTest.h"
#include "../lab4.1/Base4.1.h"
#include "../lab4.1/Base4.1.cpp"
#include "../lab4.1/Line4.1.h"
#include "../lab4.1/Line4.1.cpp"
#include "../lab4.1/Square4.1.h"
#include "../lab4.1/Square4.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(EquationTests)
    {
    public:
        TEST_METHOD(TestConstructorsAndGetters)
        {
            Line line(4.5, -9.0);
            Assert::AreEqual(4.5, line.getA());
            Assert::AreEqual(-9.0, line.getB());

            Square square(1.0, -3.0, 2.0);
            Assert::AreEqual(1.0, square.getA());
            Assert::AreEqual(-3.0, square.getB());
        }
    };
}