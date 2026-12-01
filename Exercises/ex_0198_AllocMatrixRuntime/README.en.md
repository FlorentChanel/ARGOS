<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0198 — Alloc Matrix Runtime

**Language:** C

**Difficulty:** 🟢 easy

**Tested skills:**
- dynamic allocation

## Task

Implement **`ex_0198_AllocMatrixRuntime`** so that it creates a matrix of
integers of **`rows`** rows and **`cols`** columns, fills it and returns it to
the caller.

The matrix is a single array of **`rows * cols`** integers, stored row after
row: the element at row **`i`** and column **`j`** (both counted from 0) is at
index **`i * cols + j`**. Its value is **`(i + 1) * (j + 1)`**.

If **`rows`** or **`cols`** is not strictly positive, nothing is allocated and
the function returns **`NULL`**.

## Signature

**`ex_0198_AllocMatrixRuntime`** takes two parameters: **`rows`** and **`cols`**,
both of type **`int`**, the number of rows and the number of columns. It returns
a pointer to the first element of the matrix, as an **`int *`**, or **`NULL`**.

## Examples

```c
int *matrix = ex_0198_AllocMatrixRuntime(3, 4);
```

**`matrix[0]`** to **`matrix[11]`** are **`1 2 3 4 2 4 6 8 3 6 9 12`**.

```c
int *matrix = ex_0198_AllocMatrixRuntime(2, 3);
```

**`matrix[0]`** to **`matrix[5]`** are **`1 2 3 2 4 6`**.

```c
int *matrix = ex_0198_AllocMatrixRuntime(1, 1);
```

**`matrix[0]`** is **`1`**.

```c
int *matrix = ex_0198_AllocMatrixRuntime(0, 4);
```

**`matrix`** is **`NULL`**. The same holds for a negative number of rows or of
columns, such as **`ex_0198_AllocMatrixRuntime(2, -1)`**.

## Constraints

- The matrix is allocated with **`malloc`**: the caller uses it after the
  function has returned, then releases it with **`free`**.
- **`calloc`** is not allowed: every allocation uses **`malloc`**.
- If the allocation fails, the function returns **`NULL`**.
- **`rows * cols`** never exceeds **`INT_MAX`**.
