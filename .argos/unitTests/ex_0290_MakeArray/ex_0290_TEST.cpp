extern "C"
{
  #include "../../../Exercises/ex_0290_MakeArray/ex_0290_MakeArray.h"
}

#include <gtest/gtest.h>

#include <cstdlib>
#include <string>

#include "Common/Utils.h"

static void expectOneToN(size_t n)
{
  std::string call = "ex_0290_MakeArray(" + std::to_string(n) + ")";
  int *values = ex_0290_MakeArray(n);
  ASSERT_NE(values, nullptr) << Utils::formatError(call + " returned NULL");
  for (size_t i = 0; i < n; ++i)
  {
    EXPECT_EQ(values[i], static_cast<int>(i + 1))
      << Utils::formatError(call + " holds a wrong value at index " + std::to_string(i));
  }
  free(values);
}

TEST(ex_0290, ReadmeExamples)
{
  expectOneToN(5);
  expectOneToN(1);
}

TEST(ex_0290, VariousSizes)
{
  expectOneToN(2);
  expectOneToN(10);
  expectOneToN(1000);
}

TEST(ex_0290, SeparateCallsReturnSeparateArrays)
{
  int *first = ex_0290_MakeArray(3);
  int *second = ex_0290_MakeArray(4);
  ASSERT_NE(first, nullptr) << Utils::formatError("ex_0290_MakeArray(3) returned NULL");
  ASSERT_NE(second, nullptr) << Utils::formatError("ex_0290_MakeArray(4) returned NULL");
  ASSERT_NE(first, second) << Utils::formatError("ex_0290_MakeArray(3) and ex_0290_MakeArray(4) returned the same array");

  int expected_first[] = {1, 2, 3};
  int expected_second[] = {1, 2, 3, 4};
  for (int i = 0; i < 3; ++i)
  {
    EXPECT_EQ(first[i], expected_first[i])
      << Utils::formatError("ex_0290_MakeArray(3) holds a wrong value at index " + std::to_string(i)
                            + " after a second call");
  }
  for (int i = 0; i < 4; ++i)
  {
    EXPECT_EQ(second[i], expected_second[i])
      << Utils::formatError("ex_0290_MakeArray(4) holds a wrong value at index " + std::to_string(i));
  }
  free(first);
  free(second);
}
