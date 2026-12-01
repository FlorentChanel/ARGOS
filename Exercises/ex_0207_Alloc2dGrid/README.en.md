<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0207 — Alloc 2D Grid

**Language:** C

**Difficulty:** 🟡 medium

**Tested skills:**
- 2D dynamic allocation

## Task

Implement **`ex_0207_Alloc2dGrid`** so that it allocates a grid of characters of
**`rows`** rows and **`cols`** columns, in which every cell holds the character
**`fill`**.

The grid is an array of **`rows`** pointers: **`grid[i]`** points to row
**`i`**, an array of **`cols`** characters, so that **`grid[i][j]`** is the cell
of row **`i`** and column **`j`**. The rows are not strings: they hold no
**`'\0'`**.

The function returns the grid. If **`rows`** or **`cols`** is not positive, or
if an allocation fails, the function returns **`NULL`**.

## Signature

**`ex_0207_Alloc2dGrid`** takes three parameters: **`rows`** of type **`int`**
(the number of rows), **`cols`** of type **`int`** (the number of columns), and
**`fill`** of type **`char`** (the character of every cell). It returns a
pointer to a pointer to a **`char`**: the grid, or **`NULL`**.

## Examples

```c
char **grid = ex_0207_Alloc2dGrid(2, 3, '.');
```

**`grid`** is not **`NULL`**, and **`grid[0]`** and **`grid[1]`** both hold
**`{'.', '.', '.'}`**.

```c
grid[1][2] = '#';
```

**`grid[1]`** holds **`{'.', '.', '#'}`** and **`grid[0]`** still holds
**`{'.', '.', '.'}`**.

```c
char **line = ex_0207_Alloc2dGrid(1, 4, 'x');
```

**`line`** is not **`NULL`** and **`line[0]`** holds **`{'x', 'x', 'x', 'x'}`**.

```c
char **empty = ex_0207_Alloc2dGrid(0, 3, '.');
```

**`empty`** is **`NULL`**. The same holds for **`ex_0207_Alloc2dGrid(2, 0, '.')`**
and for a negative **`rows`** or **`cols`**, such as
**`ex_0207_Alloc2dGrid(-1, 3, '.')`**.

## Constraints

- The memory is allocated with **`malloc`**.
- **`calloc`** is not allowed: every allocation uses **`malloc`**.
- The caller frees a grid by calling **`free`** on each of its rows, then on the
  grid itself.
- No memory is leaked, even when an allocation fails.
