extern "C"
{
  #include "../../../Exercises/ex_0288_SizeOfType/ex_0288_SizeOfType.h"
}

#include <gtest/gtest.h>

#include <string>
#include <tuple>

#include "Common/Utils.h"

static void checkSizes(std::initializer_list<std::tuple<const char *, size_t, size_t>> values_to_test)
{
  for (auto val : values_to_test)
  {
    auto type_name = std::get<0>(val);
    auto count = std::get<1>(val);
    auto expected = std::get<2>(val);

    auto actual = ex_0288_SizeOfType(type_name, count);
    auto msg = "CHECK ex_0288_SizeOfType(\"" + std::string(type_name) + "\", " + std::to_string(count) + ") returns " + std::to_string(expected) + ", got " + std::to_string(actual) + "!";

    EXPECT_EQ(expected, actual) << Utils::formatError(msg);
  }
}

// Sizes depend on the platform: the expected values come from the compiler running the tests.
TEST(ex_0288, Examples)
{
  checkSizes({std::make_tuple("double", (size_t)5, sizeof(double[5])),
              std::make_tuple("char *", (size_t)5, sizeof(char *[5])),
              std::make_tuple("int *", (size_t)1, sizeof(int *)),
              std::make_tuple("float", (size_t)3, (size_t)0)});
}

TEST(ex_0288, ValueTypes)
{
  checkSizes({std::make_tuple("char", (size_t)1, sizeof(char)),
              std::make_tuple("char", (size_t)7, sizeof(char[7])),
              std::make_tuple("int", (size_t)1, sizeof(int)),
              std::make_tuple("int", (size_t)10, sizeof(int[10])),
              std::make_tuple("double", (size_t)1, sizeof(double)),
              std::make_tuple("double", (size_t)3, sizeof(double[3]))});
}

TEST(ex_0288, PointerTypes)
{
  checkSizes({std::make_tuple("char *", (size_t)1, sizeof(char *)),
              std::make_tuple("int *", (size_t)4, sizeof(int *[4])),
              std::make_tuple("double *", (size_t)1, sizeof(double *)),
              std::make_tuple("double *", (size_t)6, sizeof(double *[6]))});
}

TEST(ex_0288, UnknownTypeName)
{
  checkSizes({std::make_tuple("float", (size_t)1, (size_t)0),
              std::make_tuple("long", (size_t)4, (size_t)0),
              std::make_tuple("char*", (size_t)2, (size_t)0),
              std::make_tuple("", (size_t)3, (size_t)0),
              std::make_tuple("int", (size_t)2, sizeof(int[2]))});
}
