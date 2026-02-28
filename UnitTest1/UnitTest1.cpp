#include "pch.h"
#include "CppUnitTest.h"
#include "../LR8.1-String/LR8.1-String.cpp"
#include <string>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			string text = "a.b.";
			string expected = "a**b**";
			string actual = replaceDotsCpp(text);

			Assert::AreEqual(expected, actual);
		}
	};
}
