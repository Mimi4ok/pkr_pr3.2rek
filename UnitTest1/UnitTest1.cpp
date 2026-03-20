#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.2/lab3.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestProject
{
    TEST_CLASS(UnitTestListRecursive)
    {
    public:

        // Тест: змішаний список
        TEST_METHOD(TestCountOdd_MixedValues)
        {
            Elem* head = nullptr;

            append(head, 10);
            append(head, 7);
            append(head, 4);
            append(head, 9);
            append(head, 3);

            int result = countOdd(head);

            Assert::AreEqual(3, result);

            freeList(head);
        }

        // Тест: всі парні
        TEST_METHOD(TestCountOdd_AllEven)
        {
            Elem* head = nullptr;

            append(head, 2);
            append(head, 4);
            append(head, 6);

            int result = countOdd(head);

            Assert::AreEqual(0, result);

            freeList(head);
        }

        // Тест: всі непарні
        TEST_METHOD(TestCountOdd_AllOdd)
        {
            Elem* head = nullptr;

            append(head, 1);
            append(head, 3);
            append(head, 5);

            int result = countOdd(head);

            Assert::AreEqual(3, result);

            freeList(head);
        }

        // Тест: порожній список
        TEST_METHOD(TestCountOdd_EmptyList)
        {
            Elem* head = nullptr;

            int result = countOdd(head);

            Assert::AreEqual(0, result);
        }

        // Тест: один елемент
        TEST_METHOD(TestCountOdd_OneElement)
        {
            Elem* head = nullptr;

            append(head, 11);

            int result = countOdd(head);

            Assert::AreEqual(1, result);

            freeList(head);
        }
    };
}
