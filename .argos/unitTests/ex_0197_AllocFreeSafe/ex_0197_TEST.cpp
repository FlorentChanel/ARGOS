extern "C"
{
  #include "../../../Exercises/ex_0197_AllocFreeSafe/ex_0197_AllocFreeSafe.h"
}

#include <gtest/gtest.h>

#include <cstdlib>
#include <string>

#include "Common/Utils.h"

static std::string describe(const std::string &before, int size)
{
  return "ex_0197_AllocFreeSafe(&values, " + std::to_string(size) + ") with values " + before;
}

static void fill(int *values, int size, int value)
{
  for (int i = 0; i < size; i++)
  {
    values[i] = value;
  }
}

static void allocateAndCheck(int **values, int size, const std::string &before)
{
  std::string call = describe(before, size);

  int count = ex_0197_AllocFreeSafe(values, size);

  ASSERT_EQ(count, size) << Utils::formatError(call + ": should return " + std::to_string(size) + " but returns " +
                                               std::to_string(count));
  ASSERT_NE(*values, nullptr) << Utils::formatError(call + ": values should not be NULL");
  for (int i = 0; i < size; i++)
  {
    EXPECT_EQ((*values)[i], 0) << Utils::formatError(call + ": values[" + std::to_string(i) + "] should be 0 but is " +
                                                     std::to_string((*values)[i]));
  }
}

static void releaseAndCheck(int **values, int size, const std::string &before)
{
  std::string call = describe(before, size);

  int count = ex_0197_AllocFreeSafe(values, size);

  EXPECT_EQ(count, 0) << Utils::formatError(call + ": should return 0 but returns " + std::to_string(count));
  EXPECT_EQ(*values, nullptr) << Utils::formatError(call + ": values should be NULL");
}

TEST(ex_0197, AllocateFromNull)
{
  int *values = NULL;
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 4, "NULL"));
  free(values);

  values = NULL;
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 1, "NULL"));
  free(values);

  values = NULL;
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 10, "NULL"));
  free(values);
}

TEST(ex_0197, ReplaceArray)
{
  int *values = NULL;
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 4, "NULL"));

  values[0] = 7;
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 2, "holding {7, 0, 0, 0}"));

  fill(values, 2, 9);
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 5, "holding {9, 9}"));

  fill(values, 5, 3);
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 5, "holding {3, 3, 3, 3, 3}"));

  free(values);
}

TEST(ex_0197, ZeroOrNegativeSize)
{
  int *values = NULL;
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 3, "NULL"));
  releaseAndCheck(&values, 0, "holding {0, 0, 0}");

  values = NULL;
  ASSERT_NO_FATAL_FAILURE(allocateAndCheck(&values, 2, "NULL"));
  releaseAndCheck(&values, -3, "holding {0, 0}");

  values = NULL;
  releaseAndCheck(&values, 0, "NULL");

  values = NULL;
  releaseAndCheck(&values, -3, "NULL");
}
