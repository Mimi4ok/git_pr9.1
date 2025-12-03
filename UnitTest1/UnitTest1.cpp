#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr9.1/gitpr9.1.cpp"
#include "../gitpr9.1/dod.cpp"
#include "../gitpr9.1/var.cpp"
#include "../gitpr9.1/sum.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsSum;
using namespace nsVar;
using namespace nsDod;

namespace MinimalTest
{
    TEST_CLASS(MinimalTest)
    {
    public:

        TEST_METHOD(TestSumForX2)
        {
            x = 2.0;
            eps = 0.0000001;

            sum();

            double expectedSum = 1.098612288668;
            int expectedN = n;

            Assert::AreEqual(expectedSum, s, 0.0000001);
            Assert::IsTrue(n > 0);
        }
    };
}