#include "pch.h"
#include "CppUnitTest.h"
#include "../2.1 oop/FloatRange.h"
#include "../2.1 oop/FloatRange.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(FloatRangeTests)
    {
    public:

        TEST_METHOD(TestInitValidValues)
        {
            FloatRange r;
            bool result = r.Init(5.0, 10.0);

            Assert::IsTrue(result);
            Assert::AreEqual(5.0, r.getFirst());
            Assert::AreEqual(10.0, r.getSecond());
        }
        TEST_METHOD(TestInitInvalidValues)
        {
            FloatRange r;
            bool result = r.Init(20.0, 10.0);

            Assert::IsFalse(result);
        }
        TEST_METHOD(TestRangeCheck)
        {
            FloatRange r(0.0, 100.0);

            Assert::IsTrue(r.rangeCheck(50.0));  
            Assert::IsTrue(r.rangeCheck(0.0));   
            Assert::IsFalse(r.rangeCheck(-1.0)); 
        }
    };
}