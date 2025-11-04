#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_08_01_char/Lab_08_01_char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMethod1)
        {
            char str[101] = "ab.cd.ef.gh.";

            int index = FindFourthDotFromEnd(str);
            Assert::AreEqual(2, index);

            char* modified = ReplaceDots(str);
            Assert::AreEqual(strcmp(modified, "ab**cd**ef**gh**") == 0, true);

            delete[] modified;
        }

	};
}
