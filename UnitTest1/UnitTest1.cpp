#include "pch.h"
#include "CppUnitTest.h"
#include "../pr6.3.rec/pr6.3.rec.cpp" 

using namespace
Microsoft::VisualStudio::CppUnitTestFramework;

namespace
    UnitTest2
{
    TEST_CLASS(UnitTest2)
    {
    public:
        TEST_METHOD(TestInverseIntOddSize)
        {
            const int n = 5;
            int a[] =
            { 1, 2, 3, 4, 5 };
            int
                expected[] = { 5, 4, 3, 2, 1 };
        }
            TEST_METHOD(TestCountPositive_AllPositive)
            {
                const int n = 4;
                int a[] = { 1, 5, 10, 20 };
                int expected = 4;
                int actual = CountPositive(a, n, 0);
                Assert::AreEqual(expected, actual);
            }

            TEST_METHOD(TestCountPositive_AllNegative)
            {
                const int n = 3;
                int a[] = { -1, -5, -10 };
                int expected = 0;
                int actual = CountPositive(a, n, 0);
                Assert::AreEqual(expected, actual);
            }
        };
    }