#include "pch.h"
#include "CppUnitTest.h"
#define LINK_TEST
#include "D:\Проєкти VSC++\PR10.1A\PR10.1A\student.h"
#include "D:\Проєкти VSC++\PR10.1A\PR10.1A\countmarks.h"
#include "D:\Проєкти VSC++\PR10.1A\PR10.1A\countmarks.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest101A
{
	TEST_CLASS(UnitTest101A)
	{
	public:
		
		TEST_METHOD(TestCountMarks)
		{
			const int N = 3;
			Student* p = new Student[N];

			p[0] = { "Ivanenko", 1, KN, 3, 5, 3 };
			p[1] = { "Petrenko", 2, IN, 4, 3, 5 };
			p[2] = { "Kovalenko", 1, ME, 5, 4, 3 };

			int phys3 = 0, math3 = 0, inf3 = 0;
			countmarks(p, N, phys3, math3, inf3);

			Assert::AreEqual(1, phys3); 
			Assert::AreEqual(1, math3); 
			Assert::AreEqual(2, inf3);  

			delete[] p;
		}
	};
}
