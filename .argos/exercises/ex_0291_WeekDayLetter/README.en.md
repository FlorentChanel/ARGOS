<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0291 — Week Day Letter

**Language:** C

**Difficulty:** 🟢 easy

**Tested skills:**
- arrays of pointers
- strings

## Task

Implement **`ex_0291_WeekDayLetter`** so that it returns the letter at position
**`letter`** of the name of the day number **`day`** of the week, using an array of
pointers to the names of the days.

The days are numbered from **`0`** to **`6`**, and their names are:

| **`day`** | name |
|---|---|
| **`0`** | **`"Monday"`** |
| **`1`** | **`"Tuesday"`** |
| **`2`** | **`"Wednesday"`** |
| **`3`** | **`"Thursday"`** |
| **`4`** | **`"Friday"`** |
| **`5`** | **`"Saturday"`** |
| **`6`** | **`"Sunday"`** |

## Signature

**`ex_0291_WeekDayLetter`** takes two parameters: **`day`** of type **`int`**, the
number of the day, and **`letter`** of type **`int`**, the position of the letter in
the name of the day (the first letter is at position **`0`**). It returns a
**`char`**: the letter found, or **`'\0'`** when **`day`** or **`letter`** is out of
range.

## Examples

```c
ex_0291_WeekDayLetter(0, 0)
```

returns **`'M'`**.

```c
ex_0291_WeekDayLetter(2, 3)
```

returns **`'n'`**.

```c
ex_0291_WeekDayLetter(2, 8)
```

returns **`'y'`**.

```c
ex_0291_WeekDayLetter(4, 2)
```

returns **`'i'`**.

```c
ex_0291_WeekDayLetter(0, 6)
```

returns **`'\0'`** (**`"Monday"`** has only 6 letters).

```c
ex_0291_WeekDayLetter(7, 0)
```

returns **`'\0'`**.

```c
ex_0291_WeekDayLetter(-1, 0)
```

returns **`'\0'`**.

```c
ex_0291_WeekDayLetter(3, -1)
```

returns **`'\0'`**.
