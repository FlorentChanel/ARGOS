extern "C"
{
  #include "../../../Exercises/ex_0291_WeekDayLetter/ex_0291_WeekDayLetter.h"
}

#include <gtest/gtest.h>

#include <string>
#include <tuple>

#include "Common/Utils.h"

static std::string charAsString(char c)
{
  if (c == '\0')
  {
    return "'\\0'";
  }
  return std::string("'") + c + "'";
}

static void expectLetter(int day, int letter, char expected)
{
  char actual = ex_0291_WeekDayLetter(day, letter);
  std::string msg = "ex_0291_WeekDayLetter(" + std::to_string(day) + ", " + std::to_string(letter) + ") should return " + charAsString(expected) + " but returned " + charAsString(actual);
  EXPECT_EQ(expected, actual) << Utils::formatError(msg);
}

TEST(ex_0291, Examples)
{
  auto values_to_test = {std::make_tuple(0, 0, 'M'), std::make_tuple(2, 3, 'n'), std::make_tuple(2, 8, 'y'), std::make_tuple(4, 2, 'i'), std::make_tuple(0, 6, '\0'), std::make_tuple(7, 0, '\0'), std::make_tuple(-1, 0, '\0'), std::make_tuple(3, -1, '\0')};

  for (auto val : values_to_test)
  {
    expectLetter(std::get<0>(val), std::get<1>(val), std::get<2>(val));
  }
}

TEST(ex_0291, FirstLetterOfEachDay)
{
  auto values_to_test = {std::make_tuple(0, 0, 'M'), std::make_tuple(1, 0, 'T'), std::make_tuple(2, 0, 'W'), std::make_tuple(3, 0, 'T'), std::make_tuple(4, 0, 'F'), std::make_tuple(5, 0, 'S'), std::make_tuple(6, 0, 'S')};

  for (auto val : values_to_test)
  {
    expectLetter(std::get<0>(val), std::get<1>(val), std::get<2>(val));
  }
}

TEST(ex_0291, LastLetterAndPastTheEnd)
{
  auto values_to_test = {std::make_tuple(0, 5, 'y'), std::make_tuple(0, 6, '\0'), std::make_tuple(1, 6, 'y'), std::make_tuple(1, 7, '\0'), std::make_tuple(2, 8, 'y'), std::make_tuple(2, 9, '\0'), std::make_tuple(3, 7, 'y'), std::make_tuple(3, 8, '\0'), std::make_tuple(4, 5, 'y'), std::make_tuple(4, 6, '\0'), std::make_tuple(5, 7, 'y'), std::make_tuple(5, 8, '\0'), std::make_tuple(6, 5, 'y'), std::make_tuple(6, 6, '\0')};

  for (auto val : values_to_test)
  {
    expectLetter(std::get<0>(val), std::get<1>(val), std::get<2>(val));
  }
}

TEST(ex_0291, InnerLetters)
{
  auto values_to_test = {std::make_tuple(1, 1, 'u'), std::make_tuple(2, 4, 'e'), std::make_tuple(3, 3, 'r'), std::make_tuple(5, 2, 't'), std::make_tuple(6, 2, 'n'), std::make_tuple(4, 3, 'd')};

  for (auto val : values_to_test)
  {
    expectLetter(std::get<0>(val), std::get<1>(val), std::get<2>(val));
  }
}

TEST(ex_0291, DayOutOfRange)
{
  auto values_to_test = {std::make_tuple(6, 1, 'u'), std::make_tuple(7, 0, '\0'), std::make_tuple(-1, 0, '\0'), std::make_tuple(100, 2, '\0'), std::make_tuple(-100, 2, '\0')};

  for (auto val : values_to_test)
  {
    expectLetter(std::get<0>(val), std::get<1>(val), std::get<2>(val));
  }
}

TEST(ex_0291, LetterOutOfRange)
{
  auto values_to_test = {std::make_tuple(3, 7, 'y'), std::make_tuple(3, -1, '\0'), std::make_tuple(1, -5, '\0'), std::make_tuple(5, 50, '\0')};

  for (auto val : values_to_test)
  {
    expectLetter(std::get<0>(val), std::get<1>(val), std::get<2>(val));
  }
}
