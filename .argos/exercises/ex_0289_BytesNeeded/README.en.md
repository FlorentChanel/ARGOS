<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0289 — Bytes Needed

**Language:** C

**Difficulty:** 🟢 easy

**Tested skills:**
- sizeof operator
- dynamic allocation

## Task

Implement **`ex_0289_BytesNeeded`** so that it returns the number of bytes to
request from **`malloc`** to store **`count`** values of type **`double`**.

## Signature

**`ex_0289_BytesNeeded`** takes one parameter: **`count`** of type
**`size_t`**, the number of **`double`** values. It returns the number of bytes
as a **`size_t`**.

## Examples

```c
size_t bytes = ex_0289_BytesNeeded(1);
```

**`bytes`** is **`sizeof(double)`**.

```c
size_t bytes = ex_0289_BytesNeeded(3);
```

**`bytes`** is **`3 * sizeof(double)`**.

```c
size_t bytes = ex_0289_BytesNeeded(0);
```

**`bytes`** is **`0`**.

## Constraints

- The result fits in a **`size_t`**.
