<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0197 — Alloc Free Safe

**Language:** C

**Difficulty:** 🟢 easy

**Tested skills:**
- dynamic allocation

## Task

Implement **`ex_0197_AllocFreeSafe`** so that it replaces the dynamic array of
integers pointed to by a pointer with a new one:

1. if the pointer holds an array, that array is freed;
2. if **`size`** is positive, a new array of **`size`** integers, all equal to
   **`0`**, is allocated and the pointer now holds it; otherwise the pointer
   becomes **`NULL`**.

The function returns the number of elements of the new array. If the
allocation fails, the pointer becomes **`NULL`** and the function returns
**`-1`**.

## Signature

**`ex_0197_AllocFreeSafe`** takes two parameters: **`array`** of type pointer
to a pointer to an **`int`** (the address of the pointer that holds the
array), and **`size`** of type **`int`** (the number of elements of the new
array). It returns an **`int`**: the number of elements of the new array, or
**`-1`**.

## Examples

```c
int *values = NULL;
int count = ex_0197_AllocFreeSafe(&values, 4);
```

**`count`** is **`4`**, **`values`** is not **`NULL`** and holds
**`{0, 0, 0, 0}`**.

```c
values[0] = 7;
count = ex_0197_AllocFreeSafe(&values, 2);
```

The previous array is freed. **`count`** is **`2`**, **`values`** is not
**`NULL`** and holds **`{0, 0}`**.

```c
count = ex_0197_AllocFreeSafe(&values, 0);
```

The previous array is freed. **`count`** is **`0`** and **`values`** is
**`NULL`**. The same holds for a negative **`size`**, such as **`-3`**.

```c
count = ex_0197_AllocFreeSafe(&values, 0);
```

**`values`** was already **`NULL`**: nothing is freed, **`count`** is **`0`**
and **`values`** is still **`NULL`**.

## Constraints

- **`array`** is never **`NULL`**.
- **`*array`** is either **`NULL`** or an array allocated by
  **`ex_0197_AllocFreeSafe`**.
- The new array is allocated with **`malloc`** only: **`calloc`** is not
  allowed.
- No memory is leaked and no array is freed twice.
