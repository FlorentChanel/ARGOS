<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0288 — Size Of Type

**Language:** C

**Difficulty:** 🟢 easy

**Tested skills:**
- sizeof operator
- strings

## Task

Implement **`ex_0288_SizeOfType`** so that it returns the size in bytes of
**`count`** values of the type named by **`typeName`**.

The accepted type names are, written exactly like this:

- **`"char"`**
- **`"int"`**
- **`"double"`**
- **`"char *"`**
- **`"int *"`**
- **`"double *"`**

## Signature

**`ex_0288_SizeOfType`** takes two parameters: **`typeName`** of type
**`const char *`**, the name of the type, and **`count`** of type
**`size_t`**, the number of values. It returns the size in bytes as a
**`size_t`**.

## Examples

```c
size_t size = ex_0288_SizeOfType("double", 5);
```

**`size`** is **`sizeof(double[5])`**.

```c
size_t size = ex_0288_SizeOfType("char *", 5);
```

**`size`** is **`sizeof(char *[5])`**.

```c
size_t size = ex_0288_SizeOfType("int *", 1);
```

**`size`** is **`sizeof(int *)`**.

```c
size_t size = ex_0288_SizeOfType("float", 3);
```

**`size`** is **`0`**: **`"float"`** is not an accepted type name.

## Constraints

- Use the **`strcmp()`** function to compare **`typeName`** with the
  accepted type names.
- Each size is obtained with **`sizeof`**: no size is written as a number.
