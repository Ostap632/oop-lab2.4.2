#include "pch.h"
#include "CppUnitTest.h"
#include "../lab2.4.2/vector2.4.2.h"
#include "../lab2.4.2/vector2.4.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest242
{
	TEST_CLASS(UnitTest242)
	{
	public:
		
        TEST_METHOD(TestMethodNormCalculation)
        {
            const int TEST_ELEMENTS_COUNT = 5;
            const int EXPECTED_NORM_VALUE = 15;

            Vector v(TEST_ELEMENTS_COUNT);
            v[0] = 10;
            v[1] = 20;
            v[2] = 5;
            v[3] = 15;
            v[4] = 10;

            int actualNorm = v.norm();

            Assert::AreEqual(EXPECTED_NORM_VALUE, actualNorm);
        }
	};
}
