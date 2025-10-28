#include "pch.h"
#include "CppUnitTest.h"
#include "../PR6.2.rec/Lab06_2_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest62rec
{
	TEST_CLASS(UnitTest62rec)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int k = 5;
			const int a[k] = { 1, 12, 3, 60, 5 };
			Assert::AreEqual(60, findMaxValue(a, k));
			Assert::AreEqual(3, findMaxIndex(a, k));
		}
	};
}
