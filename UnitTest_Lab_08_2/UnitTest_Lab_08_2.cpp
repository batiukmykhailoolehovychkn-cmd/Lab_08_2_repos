#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_08_2/Lab_08_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab082
{
	TEST_CLASS(UnitTestLab082)
	{
	public:
		
        TEST_METHOD(TestCountWords)
        {
            // Випадок 1: Слова на 'b' присутні (bird, blue, boat)
            Assert::AreEqual((size_t)3, CountWordsStartingWithb("bird is blue in the boat"));

            // Випадок 2: Літера 'b' всередині слова (не має рахуватися)
            Assert::AreEqual((size_t)0, CountWordsStartingWithb("about able rabbit"));

            // Випадок 3: Кілька пробілів між словами
            Assert::AreEqual((size_t)2, CountWordsStartingWithb("   big    bear   "));

            // Випадок 4: Порожній рядок
            Assert::AreEqual((size_t)0, CountWordsStartingWithb(""));
        }
    };
}