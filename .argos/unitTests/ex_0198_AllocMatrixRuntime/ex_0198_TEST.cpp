extern "C"
{
  #include "../../../Exercises/ex_0198_AllocMatrixRuntime/ex_0198_AllocMatrixRuntime.h"
}

#include <gtest/gtest.h>

#include <cstdlib>
#include <string>
#include <vector>

#include "Common/Utils.h"

static std::string callText(int rows, int cols)
{
  return "CHECK ex_0198_AllocMatrixRuntime(" + std::to_string(rows) + ", " + std::to_string(cols) + ")";
}

static void expectMatrix(int rows, int cols, const std::vector<int> &expectedValues)
{
  int *matrix = ex_0198_AllocMatrixRuntime(rows, cols);

  auto msg = callText(rows, cols);

  ASSERT_NE(nullptr, matrix) << Utils::formatError(msg + ": matrix must not be NULL");

  for (size_t k = 0; k < expectedValues.size(); k++)
  {
    EXPECT_EQ(expectedValues[k], matrix[k]) << Utils::formatError(msg + ": wrong matrix[" + std::to_string(k) + "]");
  }

  free(matrix);
}

static void expectNull(int rows, int cols)
{
  int *matrix = ex_0198_AllocMatrixRuntime(rows, cols);

  EXPECT_EQ(nullptr, matrix) << Utils::formatError(callText(rows, cols) + ": matrix must be NULL");

  free(matrix);
}

TEST(ex_0198, FillsMatrix)
{
  expectMatrix(3, 4, {1, 2, 3, 4, 2, 4, 6, 8, 3, 6, 9, 12});
  expectMatrix(2, 3, {1, 2, 3, 2, 4, 6});
  expectMatrix(1, 5, {1, 2, 3, 4, 5});
  expectMatrix(4, 1, {1, 2, 3, 4});
}

TEST(ex_0198, SingleElementAndInvalidSizes)
{
  expectMatrix(1, 1, {1});
  expectNull(0, 4);
  expectNull(2, -1);
  expectNull(-3, 2);
  expectNull(0, 0);
  expectNull(3, 0);
  expectNull(-2, -3);
}
