<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0200 — Dynamic Vector

**Language:** C

**Difficulty:** 🟡 medium

**Tested skills:**
- dynamic allocation

## Task

Implement **`ex_0200_DynamicVector`** so that it appends an integer at the end of
a dynamic vector of type **`Vector`**, defined in **`ex_0200_DynamicVector.h`**:

```c
typedef struct
{
  int *data;
  int size;
  int capacity;
} Vector;
```

**`data`** points to an array of **`capacity`** integers, of which the first
**`size`** hold the elements of the vector. An empty vector is
**`{NULL, 0, 0}`**.

If the array is full (**`size`** equals **`capacity`**), the function first
replaces it with a larger one: the new capacity is **`1`** if the capacity was
**`0`**, and twice the capacity otherwise. The elements already in the vector are
kept, in the same order, and the old array is freed.

The function returns the new number of elements. If the allocation fails, the
vector is left unchanged and the function returns **`-1`**.

## Signature

**`ex_0200_DynamicVector`** takes two parameters: **`vector`** of type pointer to
a **`Vector`**, and **`value`** of type **`int`** (the value to append). It
returns an **`int`**: the new number of elements, or **`-1`**.

## Examples

```c
Vector v = {NULL, 0, 0};
int count = ex_0200_DynamicVector(&v, 7);
```

**`count`** is **`1`**, **`v.size`** is **`1`**, **`v.capacity`** is **`1`** and
**`v.data`** holds **`{7}`**.

```c
count = ex_0200_DynamicVector(&v, 3);
```

**`count`** is **`2`**, **`v.size`** is **`2`**, **`v.capacity`** is **`2`** and
**`v.data`** holds **`{7, 3}`**.

```c
count = ex_0200_DynamicVector(&v, 5);
```

**`count`** is **`3`**, **`v.size`** is **`3`**, **`v.capacity`** is **`4`** and
the first three elements of **`v.data`** are **`{7, 3, 5}`**.

```c
count = ex_0200_DynamicVector(&v, 9);
```

The array is not full: **`v.data`** still points to the same array.
**`count`** is **`4`**, **`v.size`** is **`4`**, **`v.capacity`** is **`4`** and
**`v.data`** holds **`{7, 3, 5, 9}`**.

```c
count = ex_0200_DynamicVector(&v, -2);
```

**`count`** is **`5`**, **`v.size`** is **`5`**, **`v.capacity`** is **`8`** and
the first five elements of **`v.data`** are **`{7, 3, 5, 9, -2}`**.

## Constraints

- The arrays are allocated with **`malloc`**; **`realloc`** is not used.
- **`calloc`** is not allowed: every allocation uses **`malloc`**.
- **`vector`** is never **`NULL`**, and **`vector->data`** is either **`NULL`**
  (empty vector) or an array allocated by **`ex_0200_DynamicVector`**.
- No memory is leaked: the caller frees **`v.data`** with **`free`** when the
  vector is no longer used.
