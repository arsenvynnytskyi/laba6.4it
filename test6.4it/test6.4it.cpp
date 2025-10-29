#include "pch.h"
#include "CppUnitTest.h"
#include "../6.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace test64it
{
	TEST_CLASS(test64it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int const n = 5;
			double a[n] = { -3.5, 2.0, -1.5, 4.0, 5.0 };
			double expectedSum = sum(a, n);
		    
			Assert::AreEqual(expectedSum, 11.0);
		}
	};
}
