#include "pch.h"
#include "CppUnitTest.h"
#define LINK_TEST
#include "D:\Проєкти VSC++\PR11.1\PR11.1\pr11.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111
{
	TEST_CLASS(UnitTest111)
	{
	public:
		
		TEST_METHOD(TestHasOGOorAGA)
		{
			const string testFile = "test_found.txt";

			ofstream fout(testFile);
			fout << "TESTOGOTESTAGATEST" << endl;
			fout.close();

			ifstream fin(testFile);
			Assert::IsTrue(fin.is_open(), L"Failed to open test file");

			bool result = HasOGOorAGA(fin);
			fin.close();
			remove(testFile.c_str());

			Assert::IsTrue(result);
		}
	};
}
