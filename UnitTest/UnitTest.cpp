#include "pch.h"
#include "CppUnitTest.h"
#define UNIT_TESTING
#include "../Lab_06_2_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestRec
{
	TEST_CLASS(UnitTestRec)
	{
	public:

		TEST_METHOD(TestFindMaxOddIndex_Standard)
		{
			const int size = 5;
			int arr[size] = { 2, 5, 8, 11, 4 };
			int expectedIndex = 3;
			int actualIndex = FindMaxOddIndex(arr, size, 0, -1);
			Assert::AreEqual(expectedIndex, actualIndex);
		}

		TEST_METHOD(TestFindMaxOddIndex_NoOdd)
		{
			const int size = 5;
			int arr[size] = { 2, 4, 6, 8, 10 };
			int expectedIndex = -1;
			int actualIndex = FindMaxOddIndex(arr, size, 0, -1);
			Assert::AreEqual(expectedIndex, actualIndex);
		}

		TEST_METHOD(TestFindMaxOddIndex_Negative)
		{
			const int size = 5;
			int arr[size] = { -10, -5, -3, -20, -8 };
			int expectedIndex = 2;
			int actualIndex = FindMaxOddIndex(arr, size, 0, -1);
			Assert::AreEqual(expectedIndex, actualIndex);
		}

		TEST_METHOD(TestFindMaxOddIndex_FirstElement)
		{
			const int size = 3;
			int arr[size] = { 99, 2, 4 };
			int expectedIndex = 0;
			int actualIndex = FindMaxOddIndex(arr, size, 0, -1);
			Assert::AreEqual(expectedIndex, actualIndex);
		}

		TEST_METHOD(TestFindMaxOddIndex_LastElement)
		{
			const int size = 3;
			int arr[size] = { 2, 4, 7 };
			int expectedIndex = 2;
			int actualIndex = FindMaxOddIndex(arr, size, 0, -1);
			Assert::AreEqual(expectedIndex, actualIndex);
		}
	};
}
