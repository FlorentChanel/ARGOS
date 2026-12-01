extern "C"
{
  #include "../../../Exercises/ex_0289_BytesNeeded/ex_0289_BytesNeeded.h"
}

#include <gtest/gtest.h>

#include "Common/Utils.h"

TEST(ex_0289, ReadmeExamples)
{
  auto values_to_test = {std::make_tuple((size_t)1, sizeof(double)), std::make_tuple((size_t)3, 3 * sizeof(double)), std::make_tuple((size_t)0, (size_t)0)};

  for (auto val : values_to_test)
  {
    auto count = std::get<0>(val);
    auto expected = std::get<1>(val);

    auto actual = ex_0289_BytesNeeded(count);
    auto msg = std::string("CHECK ex_0289_BytesNeeded(") + std::to_string(count) + ") result!";

    EXPECT_EQ(expected, actual) << Utils::formatError(msg);
  }
}

TEST(ex_0289, OtherCounts)
{
  auto values_to_test = {std::make_tuple((size_t)2, 2 * sizeof(double)), std::make_tuple((size_t)10, 10 * sizeof(double)), std::make_tuple((size_t)1000, 1000 * sizeof(double))};

  for (auto val : values_to_test)
  {
    auto count = std::get<0>(val);
    auto expected = std::get<1>(val);

    auto actual = ex_0289_BytesNeeded(count);
    auto msg = std::string("CHECK ex_0289_BytesNeeded(") + std::to_string(count) + ") result!";

    EXPECT_EQ(expected, actual) << Utils::formatError(msg);
  }
}
