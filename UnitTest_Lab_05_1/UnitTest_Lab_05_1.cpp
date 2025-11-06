#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_1/Lab_05_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab051
{
	TEST_CLASS(UnitTestLab051)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double a = 1.0;
			double b = 2.0;
			double expected = 0.181859;
			double actual = g(a, b);
			Assert::AreEqual(expected, actual, 0.0001);
		}
	};
}
