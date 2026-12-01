<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0293 — Reverse Sentences

**Language:** C

**Difficulty:** 🟡 medium

**Tested skills:**
- arrays of pointers
- strings

## Task

Implement **`ex_0293_ReverseSentences`** so that it reverses the order of the
sentences of an array of strings: the first sentence becomes the last one, the
second one becomes the second to last, and so on.

## Signature

**`ex_0293_ReverseSentences`** takes two parameters: **`sentences`**, an array of
**`const char *`** where each element points to a sentence, and **`count`** of type
**`size_t`**, the number of elements of the array. It returns nothing: the array is
modified in place.

## Examples

```c
const char *sentences[] = {"Hello.", "How are you?", "Fine, thanks."};
ex_0293_ReverseSentences(sentences, 3);
```

**`sentences[0]`** to **`sentences[2]`** are **`"Fine, thanks."`**,
**`"How are you?"`**, **`"Hello."`**.

```c
const char *sentences[] = {"One.", "Two.", "Three.", "Four."};
ex_0293_ReverseSentences(sentences, 4);
```

**`sentences[0]`** to **`sentences[3]`** are **`"Four."`**, **`"Three."`**,
**`"Two."`**, **`"One."`**.

```c
const char *sentences[] = {"Alone."};
ex_0293_ReverseSentences(sentences, 1);
```

**`sentences[0]`** is **`"Alone."`**.

## Constraints

- The strings are neither copied nor modified: only the pointers of the array
  change places, each element still points to one of the original strings.
- **`count`** is at least **`1`**.
