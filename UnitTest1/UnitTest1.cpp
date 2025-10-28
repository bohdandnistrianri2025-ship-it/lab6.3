#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.3/lab6.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;


namespace ArrayTests
{
    TEST_CLASS(ArrayTests)
    {
    public:

        TEST_METHOD(FindMinTest)
        {
            int arr[] = { 5, 2, 8, 1, 9 };
            int result = findMin(arr, 5, 0);
            Assert::AreEqual(1, result);
        }

        TEST_METHOD(FindMinSingleElement)
        {
            int arr[] = { 7 };
            int result = findMin(arr, 1, 0);
            Assert::AreEqual(7, result);
        }
    };
}