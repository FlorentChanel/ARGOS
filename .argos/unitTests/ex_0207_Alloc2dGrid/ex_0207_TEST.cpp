extern "C"
{
  #include "../../../Exercises/ex_0207_Alloc2dGrid/ex_0207_Alloc2dGrid.h"
}

#include <gtest/gtest.h>

#include <cstdlib>
#include <string>

#include "Common/Utils.h"

static std::string callText(int rows, int cols, char fill)
{
  return "ex_0207_Alloc2dGrid(" + std::to_string(rows) + ", " + std::to_string(cols) + ", '" + std::string(1, fill) +
         "')";
}

static std::string rowText(const char *row, int cols)
{
  std::string text = "{";
  for (int j = 0; j < cols; j++)
  {
    if (j > 0)
    {
      text += ", ";
    }
    text += "'" + std::string(1, row[j]) + "'";
  }
  return text + "}";
}

static void freeGrid(char **grid, int rows)
{
  for (int i = 0; i < rows; i++)
  {
    free(grid[i]);
  }
  free(grid);
}

static void expectRow(char **grid, int row, const std::string &expected, const std::string &context)
{
  int cols = (int)expected.size();
  ASSERT_NE(grid[row], nullptr) << Utils::formatError(context + ": grid[" + std::to_string(row) +
                                                      "] should not be NULL");
  std::string actual(grid[row], grid[row] + cols);
  EXPECT_EQ(actual, expected) << Utils::formatError(context + ": grid[" + std::to_string(row) + "] should hold " +
                                                    rowText(expected.c_str(), cols) + " but holds " +
                                                    rowText(actual.c_str(), cols));
}

static char **allocAndCheck(int rows, int cols, char fill)
{
  std::string call = callText(rows, cols, fill);
  char **grid = ex_0207_Alloc2dGrid(rows, cols, fill);
  EXPECT_NE(grid, nullptr) << Utils::formatError(call + ": should not return NULL");
  if (grid == NULL)
  {
    return NULL;
  }
  for (int i = 0; i < rows; i++)
  {
    if (grid[i] == NULL)
    {
      ADD_FAILURE() << Utils::formatError(call + ": grid[" + std::to_string(i) + "] should not be NULL");
      freeGrid(grid, i);
      return NULL;
    }
    expectRow(grid, i, std::string(cols, fill), call);
  }
  return grid;
}

static void expectNull(int rows, int cols, char fill)
{
  char **grid = ex_0207_Alloc2dGrid(rows, cols, fill);
  EXPECT_EQ(grid, nullptr) << Utils::formatError(callText(rows, cols, fill) + ": should return NULL");
}

TEST(ex_0207, Examples)
{
  char **grid = allocAndCheck(2, 3, '.');
  if (grid != NULL)
  {
    grid[1][2] = '#';
    expectRow(grid, 1, "..#", "after grid[1][2] = '#'");
    expectRow(grid, 0, "...", "after grid[1][2] = '#'");
    freeGrid(grid, 2);
  }

  char **line = allocAndCheck(1, 4, 'x');
  if (line != NULL)
  {
    freeGrid(line, 1);
  }

  expectNull(0, 3, '.');
  expectNull(2, 0, '.');
  expectNull(-1, 3, '.');
}

TEST(ex_0207, NonPositiveSizes)
{
  expectNull(0, 0, '*');
  expectNull(3, -1, '*');
  expectNull(-4, -2, '*');

  char **grid = allocAndCheck(3, 1, '*');
  if (grid != NULL)
  {
    freeGrid(grid, 3);
  }
}

TEST(ex_0207, RowsAreIndependent)
{
  const int rows = 4;
  const int cols = 5;
  char **grid = allocAndCheck(rows, cols, '-');
  if (grid == NULL)
  {
    return;
  }
  for (int i = 0; i < rows; i++)
  {
    grid[i][i] = (char)('a' + i);
  }
  const char *expected[rows] = {"a----", "-b---", "--c--", "---d-"};
  for (int i = 0; i < rows; i++)
  {
    expectRow(grid, i, expected[i], "after grid[i][i] = 'a' + i for every row i");
  }
  freeGrid(grid, rows);
}

TEST(ex_0207, LargeGrid)
{
  const int rows = 120;
  const int cols = 250;
  char **grid = allocAndCheck(rows, cols, 'z');
  if (grid == NULL)
  {
    return;
  }
  grid[rows - 1][cols - 1] = 'A';
  grid[0][0] = 'B';
  EXPECT_EQ(grid[0][1], 'z') << Utils::formatError("after grid[0][0] = 'B': grid[0][1] should still be 'z'");
  EXPECT_EQ(grid[rows - 2][cols - 1], 'z')
      << Utils::formatError("after grid[119][249] = 'A': grid[118][249] should still be 'z'");
  EXPECT_EQ(grid[rows - 1][cols - 1], 'A') << Utils::formatError("grid[119][249] should be 'A'");
  freeGrid(grid, rows);
}
