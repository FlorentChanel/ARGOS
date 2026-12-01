extern "C"
{
  #include "../../../Exercises/ex_0292_DuplicateString/ex_0292_DuplicateString.h"
}

#include <gtest/gtest.h>

#include <cstdlib>
#include <cstring>
#include <string>

#include "Common/Utils.h"

static void expectDuplicate(const char *source)
{
  std::string call = std::string("ex_0292_DuplicateString(\"") + source + "\")";
  char *copy = ex_0292_DuplicateString(source);
  ASSERT_NE(copy, nullptr) << Utils::formatError(call + " returned NULL");
  ASSERT_NE(copy, source) << Utils::formatError(call + " returned the source instead of a copy");
  EXPECT_STREQ(copy, source) << Utils::formatError(call + " returned a wrong copy");
  free(copy);
}

TEST(ex_0292, ReadmeExamples)
{
  expectDuplicate("Hello");
  expectDuplicate("");
}

TEST(ex_0292, VariousStrings)
{
  expectDuplicate("a");
  expectDuplicate("Hello, World!");
  expectDuplicate("  spaces  and\ttab");
  expectDuplicate(std::string(500, 'x').c_str());
}

TEST(ex_0292, CopyIsIndependentOfSource)
{
  char source[] = "Hello";
  char *copy = ex_0292_DuplicateString(source);
  ASSERT_NE(copy, nullptr) << Utils::formatError("ex_0292_DuplicateString(\"Hello\") returned NULL");
  ASSERT_NE(copy, source)
    << Utils::formatError("ex_0292_DuplicateString(\"Hello\") returned the source instead of a copy");

  source[0] = 'J';
  EXPECT_STREQ(copy, "Hello")
    << Utils::formatError("the copy changed when the source was modified");

  copy[4] = 'p';
  EXPECT_STREQ(source, "Jello")
    << Utils::formatError("the source changed when the copy was modified");
  free(copy);
}

TEST(ex_0292, SeparateCallsReturnSeparateCopies)
{
  char *first = ex_0292_DuplicateString("first");
  char *second = ex_0292_DuplicateString("second");
  ASSERT_NE(first, nullptr) << Utils::formatError("ex_0292_DuplicateString(\"first\") returned NULL");
  ASSERT_NE(second, nullptr) << Utils::formatError("ex_0292_DuplicateString(\"second\") returned NULL");
  ASSERT_NE(first, second)
    << Utils::formatError("ex_0292_DuplicateString(\"first\") and ex_0292_DuplicateString(\"second\") returned the same block");
  EXPECT_STREQ(first, "first") << Utils::formatError("the first copy changed after a second call");
  EXPECT_STREQ(second, "second") << Utils::formatError("ex_0292_DuplicateString(\"second\") returned a wrong copy");
  free(first);
  free(second);
}
