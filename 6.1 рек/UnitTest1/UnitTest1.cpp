#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(SimpleTest)
		{
			int t[5] = { -1, 0, 2, 3, 4 };  
			int sum = 0;
			int count = 0;

			for (int i = 0; i < 5; i++) {
				if (!(t[i] < 0 || t[i] % 2 != 0)) {
					sum += t[i];
					count++;
				}
			}

			Assert::AreEqual(6, sum);   
			Assert::AreEqual(3, count); 
		}
	};
}

