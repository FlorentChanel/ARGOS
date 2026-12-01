extern "C"
{
  #include "../../../Exercises/ex_0293_ReverseSentences/ex_0293_ReverseSentences.h"
}

#include <gtest/gtest.h>

#include <string>
#include <vector>

#include "Common/Utils.h"

static std::string toString(const std::vector<const char *> &sentences)
{
  std::string text = "{";
  for (size_t i = 0; i < sentences.size(); i++)
  {
    if (i > 0)
    {
      text += ", ";
    }
    text += "\"" + std::string(sentences[i]) + "\"";
  }
  return text + "}";
}

static std::string describeOriginal(const std::vector<const char *> &initial, size_t index)
{
  return "the original sentences[" + std::to_string(index) + "] (\"" + std::string(initial[index]) + "\")";
}

static std::string describePointer(const std::vector<const char *> &initial, const char *pointer)
{
  for (size_t j = 0; j < initial.size(); j++)
  {
    if (initial[j] == pointer)
    {
      return describeOriginal(initial, j);
    }
  }
  return "a pointer not in the original array";
}

static void checkReverse(const std::vector<const char *> &initial)
{
  size_t count = initial.size();
  std::vector<const char *> sentences = initial;

  ex_0293_ReverseSentences(sentences.data(), count);

  std::string call = "ex_0293_ReverseSentences(sentences, " + std::to_string(count) + ") with sentences = " +
                     toString(initial);
  for (size_t i = 0; i < count; i++)
  {
    size_t expectedIndex = count - 1 - i;
    EXPECT_EQ(sentences[i], initial[expectedIndex])
        << Utils::formatError(call + ": sentences[" + std::to_string(i) + "] should point to " +
                              describeOriginal(initial, expectedIndex) + " but points to " +
                              describePointer(initial, sentences[i]));
  }
}

TEST(ex_0293, Examples)
{
  checkReverse({"Hello.", "How are you?", "Fine, thanks."});
  checkReverse({"One.", "Two.", "Three.", "Four."});
  checkReverse({"Alone."});
}

TEST(ex_0293, EvenAndOddCounts)
{
  checkReverse({"First.", "Second."});
  checkReverse({"A.", "B.", "C.", "D.", "E."});
  checkReverse({"Red.", "Green.", "Blue.", "Yellow.", "Black.", "White."});
  checkReverse({"Only one."});
}

TEST(ex_0293, PointersAreSwappedNotStrings)
{
  char first[] = "Same text.";
  char second[] = "Same text.";
  char third[] = "Other text.";
  checkReverse({first, second, third});
  checkReverse({third, first, second, third});

  EXPECT_STREQ(first, "Same text.") << Utils::formatError("ex_0293_ReverseSentences must not modify the strings");
  EXPECT_STREQ(second, "Same text.") << Utils::formatError("ex_0293_ReverseSentences must not modify the strings");
  EXPECT_STREQ(third, "Other text.") << Utils::formatError("ex_0293_ReverseSentences must not modify the strings");
}
