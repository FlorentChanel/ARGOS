extern "C"
{
  #include "../../../Exercises/ex_0200_DynamicVector/ex_0200_DynamicVector.h"
}

#include <gtest/gtest.h>

#include <cstdlib>
#include <string>
#include <vector>

#include "Common/Utils.h"

static std::string toString(const std::vector<int> &values)
{
  std::string text = "{";
  for (size_t i = 0; i < values.size(); i++)
  {
    if (i > 0)
    {
      text += ", ";
    }
    text += std::to_string(values[i]);
  }
  return text + "}";
}

static int expectedCapacity(int size)
{
  int capacity = 1;
  while (capacity < size)
  {
    capacity *= 2;
  }
  return capacity;
}

static void appendAndCheck(Vector *vector, std::vector<int> &expected, int value, const std::string &name)
{
  expected.push_back(value);
  int expected_size = (int)expected.size();
  int expected_capacity = expectedCapacity(expected_size);
  bool was_full = vector->size == vector->capacity;
  int *old_data = vector->data;
  std::string state = toString(std::vector<int>(expected.begin(), expected.end() - 1));

  int count = ex_0200_DynamicVector(vector, value);

  std::string call = "ex_0200_DynamicVector(&" + name + ", " + std::to_string(value) + ") with " + name + " holding " +
                     state;
  EXPECT_EQ(count, expected_size) << Utils::formatError(call + ": should return " + std::to_string(expected_size) +
                                                        " but returns " + std::to_string(count));
  EXPECT_EQ(vector->size, expected_size) << Utils::formatError(call + ": " + name + ".size should be " +
                                                               std::to_string(expected_size) + " but is " +
                                                               std::to_string(vector->size));
  EXPECT_EQ(vector->capacity, expected_capacity) << Utils::formatError(call + ": " + name + ".capacity should be " +
                                                                       std::to_string(expected_capacity) + " but is " +
                                                                       std::to_string(vector->capacity));
  if (!was_full)
  {
    EXPECT_EQ(vector->data, old_data) << Utils::formatError(call + ": the array is not full, " + name +
                                                            ".data should still point to the same array");
  }
  if (vector->data == NULL || vector->size != expected_size)
  {
    ADD_FAILURE() << Utils::formatError(call + ": " + name + ".data should hold " + toString(expected));
    return;
  }
  std::vector<int> actual(vector->data, vector->data + vector->size);
  EXPECT_EQ(actual, expected) << Utils::formatError(call + ": the first " + std::to_string(expected_size) +
                                                    " elements of " + name + ".data should be " + toString(expected) +
                                                    " but are " + toString(actual));
}

TEST(ex_0200, Examples)
{
  Vector v = {NULL, 0, 0};
  std::vector<int> expected;
  appendAndCheck(&v, expected, 7, "v");
  appendAndCheck(&v, expected, 3, "v");
  appendAndCheck(&v, expected, 5, "v");
  appendAndCheck(&v, expected, 9, "v");
  appendAndCheck(&v, expected, -2, "v");
  free(v.data);
}

TEST(ex_0200, ManyAppends)
{
  Vector v = {NULL, 0, 0};
  std::vector<int> expected;
  for (int i = 0; i < 40; i++)
  {
    appendAndCheck(&v, expected, i * 37 - 500, "v");
  }
  free(v.data);
}

TEST(ex_0200, ExtremeValues)
{
  Vector v = {NULL, 0, 0};
  std::vector<int> expected;
  appendAndCheck(&v, expected, 2147483647, "v");
  appendAndCheck(&v, expected, -2147483647 - 1, "v");
  appendAndCheck(&v, expected, 0, "v");
  appendAndCheck(&v, expected, 0, "v");
  appendAndCheck(&v, expected, -1, "v");
  free(v.data);
}

TEST(ex_0200, IndependentVectors)
{
  Vector a = {NULL, 0, 0};
  Vector b = {NULL, 0, 0};
  std::vector<int> expected_a;
  std::vector<int> expected_b;
  appendAndCheck(&a, expected_a, 1, "a");
  appendAndCheck(&b, expected_b, 100, "b");
  appendAndCheck(&a, expected_a, 2, "a");
  appendAndCheck(&a, expected_a, 3, "a");
  appendAndCheck(&b, expected_b, 200, "b");
  appendAndCheck(&a, expected_a, 4, "a");
  appendAndCheck(&b, expected_b, 300, "b");
  appendAndCheck(&a, expected_a, 5, "a");
  free(a.data);
  free(b.data);
}
