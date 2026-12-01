<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0201 — Read N Values

**Language:** C

**Difficulty:** 🟡 medium

**Tested skills:**
- dynamic allocation

## Task

Implement **`ex_0201_ReadNValues`** so that it creates an array of **`n`** real
numbers, fills it with **`n`** measurements entered on the keyboard by the user,
in the order they are entered, and returns it to the caller.

Nothing is read when **`n`** is 0 or negative: the function returns **`NULL`**.
If the input ends before **`n`** measurements are read, the function returns
**`NULL`**.

## Signature

**`ex_0201_ReadNValues`** takes one parameter: **`n`** of type **`int`**, the
number of measurements. It returns a pointer to the first element of the array,
as a **`double *`**, or **`NULL`**.

## Examples

```c
double *values = ex_0201_ReadNValues(3);
```

with the keyboard inputs

```
12.5
x
-3
7.25
```

**`values[0]`** to **`values[2]`** are **`12.5 -3.0 7.25`**.

```c
double *values = ex_0201_ReadNValues(2);
```

with the keyboard inputs

```
4 5
6
```

**`values[0]`** to **`values[1]`** are **`4.0 6.0`**.

```c
double *values = ex_0201_ReadNValues(3);
```

with the keyboard inputs

```
1.5
2
```

followed by the end of input: **`values`** is **`NULL`**.

**`ex_0201_ReadNValues(0)`** and **`ex_0201_ReadNValues(-1)`** read nothing and
return **`NULL`**.

## Constraints

- The array is allocated with **`malloc`**: the caller uses it after the function
  has returned, then releases it with **`free`**.
- **`calloc`** is not allowed: every allocation uses **`malloc`**.
- If the allocation fails, the function returns **`NULL`**.
- When the function returns **`NULL`**, no memory is leaked.
- Handle input errors: entries that are not numbers are ignored.
- After each **`scanf`**, flush **`stdin`**: discard the rest of the line, up to
  **`\n`** or **`EOF`** (see [Reading from stdin](https://github.com/HE-Arc/ARGOS#reading-from-stdin)).
