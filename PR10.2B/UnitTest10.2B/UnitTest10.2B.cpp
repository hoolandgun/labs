#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Проєкти VSC++\PR10.2B\PR10.2B\Student.h"
#include "D:\Проєкти VSC++\PR10.2B\PR10.2B\BinSearch.h"
#include "D:\Проєкти VSC++\PR10.2B\PR10.2B\BinSearch.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest102A
{
	TEST_CLASS(UnitTest102B)
	{
	public:

		TEST_METHOD(TestBinsearch)
		{
			const int N = 3;
			Student* p = new Student[N];


			p[0] = { "Ivanenko", 1, KN, 3, 5, 4 };
			p[1] = { "Petrenko", 2, IN, 4, 3, 5 };
			p[2] = { "Kovalenko", 1, ME, 5, 4, 3 };

			int foundIndex = binsearch(p, N, "Petrenko", IN, 4);
			Assert::AreEqual(1, foundIndex);

			int notFoundIndex = binsearch(p, N, "Sydorenko", KN, 5);
			Assert::AreEqual(-1, notFoundIndex);

			delete[] p;
		}
	};
}
