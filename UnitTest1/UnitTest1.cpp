#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05.5/Lab_05.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int n = 5;
			double a1 = 3;
			double d = 2;
			double an = FindN(n, a1, d);

			Assert::AreEqual(an, 11.0);
		}

		TEST_METHOD(TestMethod2)
		{
			int n = 5;
			double a1 = 3;
			double d = 2;
			double sum = SumN(n, a1, d);

			Assert::AreEqual(sum, 35.0);
		}
	};
}
