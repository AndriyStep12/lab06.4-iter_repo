#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(CreateArrayTest)
		{
			const int size = 10;
			int a[size];
			createArray(a, size);
			bool allInRange = true;
			for (int i = 0; i < size; i++)
			{
				if (a[i] < -11 || a[i] > 13)
				{
					allInRange = false;
					break;
				}
			}
			Assert::IsTrue(allInRange);
		}
		TEST_METHOD(MaxTest)
		{
			int a[] = { -5, 3, 9, -2, 7 };
			int result = max(a, 5);
			Assert::AreEqual(9, result);
		}
		TEST_METHOD(FindLastPositiveIndexTest)
		{
			int a[] = { -5, 3, 9, -2, 7 };
			int result = findLastPositiveIndex(a, 5);
			Assert::AreEqual(4, result);
		}
		TEST_METHOD(SumTest)
		{
			int a[] = { -5, 3, 9, -2, 7 };
			int result = sum(a, 0, 5);
			Assert::AreEqual(12, result);
		}
		TEST_METHOD(GetReplacementsTest)
		{
			int a[] = { -5, 3, 9, -2, 7, 15, -20, 0 };
			int result = getReplacements(a, 8, 3, 10);
			Assert::AreEqual(4, result);
		}
		TEST_METHOD(LeftTest)
		{
			int a[] = { 1, 2, 3, 4, 5 };
			left(a, 5, 0);
			int expected[] = { 2, 3, 4, 5, 0 };
			for (int i = 0; i < 5; i++)
			{
				Assert::AreEqual(expected[i], a[i]);
			}
		}
		TEST_METHOD(Replacement)
		{
			const int size = 5;
			int a[size] = { -5, 3, 9, -2, 7 };
			replace(a, size, 3, 10, getReplacements(a, size, 3, 10));
			int expected[] = { -2, 0, 0, 0, 0 };
			for (int i = 0; i < 5; i++)
			{
				Assert::AreEqual(expected[i], a[i]);
			}
		}
	};
}
