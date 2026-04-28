#include "pch.h"
#include "CppUnitTest.h"
#include "../oop6.3/Decimal.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace DecimalTests
{
    TEST_CLASS(UnitTestDecimal)
    {
    public:

       
        TEST_METHOD(TestConstructorAndIterator)
        {
            Decimal d(3);
            auto it = d.begin();
            *it = 5; 
            Assert::AreEqual((int)*it, 5);
        }

        TEST_METHOD(TestAddition)
        {
            Decimal d1(2), d2(2);
            auto it1 = d1.begin(); *it1 = 5;
            auto it2 = d2.begin(); *it2 = 6;

            Decimal sum = d1 + d2;

            auto itSum = sum.begin();
            Assert::AreEqual((int)*itSum, 1);
            itSum.next();
            Assert::AreEqual((int)*itSum, 1);
        }

        TEST_METHOD(TestSizeMismatch)
        {
            Decimal d1(3), d2(2);
            auto func = [&] { d1 + d2; };
            Assert::ExpectException<std::invalid_argument>(func);
        }
    };
}