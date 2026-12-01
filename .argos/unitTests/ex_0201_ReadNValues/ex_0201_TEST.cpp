extern "C"
{
  #include "../../../Exercises/ex_0201_ReadNValues/ex_0201_ReadNValues.h"
}

#include <gtest/gtest.h>

#include <cstdio>
#include <cstdlib>
#include <string>
#include <vector>

#include "Common/Utils.h"

// Fixture calls, in order: n=3 "12.5 / x / -3 / 7.25", n=2 "4 5 / 6", n=1 "8.5", then n=3 "1.5 / 2" followed by EOF.
static void openInputs()
{
  ASSERT_NE(freopen("ex_0201_inputs.txt", "r", stdin), nullptr);
}

static void expectValues(int n, const std::vector<double> &expectedValues, const std::string &inputs)
{
  double *values = ex_0201_ReadNValues(n);

  auto msg = std::string("CHECK ex_0201_ReadNValues(") + std::to_string(n) + ") with inputs " + inputs;

  ASSERT_NE(nullptr, values) << Utils::formatError(msg + ": the array must not be NULL");

  for (size_t k = 0; k < expectedValues.size(); k++)
  {
    EXPECT_NEAR(expectedValues[k], values[k], 1e-9)
        << Utils::formatError(msg + ": wrong values[" + std::to_string(k) + "]");
  }

  free(values);
}

static void expectNull(int n, const std::string &inputs)
{
  double *values = ex_0201_ReadNValues(n);

  auto msg = std::string("CHECK ex_0201_ReadNValues(") + std::to_string(n) + ") with " + inputs;

  EXPECT_EQ(nullptr, values) << Utils::formatError(msg + ": must return NULL");

  free(values);
}

TEST(ex_0201, ReadsValuesInOrder)
{
  openInputs();

  expectValues(3, {12.5, -3.0, 7.25}, "12.5 / x / -3 / 7.25");
  expectValues(2, {4.0, 6.0}, "4 5 / 6");
}

TEST(ex_0201, ReturnsNullWhenNIsNotPositive)
{
  openInputs();

  expectValues(3, {12.5, -3.0, 7.25}, "12.5 / x / -3 / 7.25");
  expectValues(2, {4.0, 6.0}, "4 5 / 6");
  expectNull(0, "no input read");
  expectNull(-1, "no input read");
  expectValues(1, {8.5}, "8.5 (nothing must have been read by n=0 and n=-1)");
}

TEST(ex_0201, ReturnsNullWhenInputEnds)
{
  openInputs();

  expectValues(3, {12.5, -3.0, 7.25}, "12.5 / x / -3 / 7.25");
  expectValues(2, {4.0, 6.0}, "4 5 / 6");
  expectValues(1, {8.5}, "8.5");
  expectNull(3, "inputs 1.5 / 2 then end of input");
}
