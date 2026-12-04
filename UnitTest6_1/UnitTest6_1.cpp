#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6_1/Lab6_1.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest61rec
{
    TEST_CLASS(UnitTest61rec)
    {
    public:
        TEST_METHOD(TestCountAndSum)
        {
            const int n = 6;
            int b[n] = { -14, -5, 12, -2, 0, 7 };

            int actualCount = Count(b, n, 0);
            int actualSum = Sum(b, n, 0);

            Assert::AreEqual(3, actualCount);
            Assert::AreEqual(-16, actualSum);
        }

        TEST_METHOD(TestZero)
        {
            const int n = 6;
            int b[n] = { -14, -5, 12, -2, 0, 7 };
            int expected[n] = { 0, -5, 12, 0, 0, 7 };

            Zero(b, n, 0);

            for (int i = 0; i < n; i++)
                Assert::AreEqual(expected[i], b[i]);
        }
    };
}