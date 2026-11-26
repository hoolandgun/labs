#include "pch.h"
#include "CppUnitTest.h"
#define LINK_TEST
#include "D:\Проєкти VSC++\PR10.1B\PR10.1B\student.h"
#include "D:\Проєкти VSC++\PR10.1B\PR10.1B\countmarks.h"
#include "D:\Проєкти VSC++\PR10.1B\PR10.1B\countmarks.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest101B
{
	TEST_CLASS(UnitTest101B)
	{
	public:
		
		TEST_METHOD(TestCountMarks)
		{
			const int N = 4;
			Student* p = new Student[N];

			p[0].prizv = "Ivanenko"; p[0].kurs = 1; p[0].spec = KN;
			p[0].physics = 3; p[0].math = 5; p[0].prog = 3;

			p[1].prizv = "Petrenko"; p[1].kurs = 2; p[1].spec = IN;
			p[1].physics = 4; p[1].math = 3; p[1].num_methods = 3;

			p[2].prizv = "Kovalenko"; p[2].kurs = 1; p[2].spec = ME;
			p[2].physics = 5; p[2].math = 4; p[2].pedagogy = 3;

			p[3].prizv = "Bondarenko"; p[3].kurs = 3; p[3].spec = FI;
			p[3].physics = 4; p[3].math = 5; p[3].pedagogy = 3;

			int phys3 = 0, math3 = 0, prog3 = 0, num3 = 0, ped3 = 0;
			countmarks(p, N, phys3, math3, prog3, num3, ped3);

			Assert::AreEqual(1, phys3); 
			Assert::AreEqual(1, math3); 
			Assert::AreEqual(1, prog3); 
			Assert::AreEqual(1, num3);  
			Assert::AreEqual(2, ped3);  

			delete[] p;
		}
	};
}
