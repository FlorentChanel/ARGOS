<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0292 — Duplicate String

**Langage :** C

**Difficulté :** 🟢 facile

**Compétences testées :**
- allocation dynamique
- chaînes de caractères

## Tâche

Implémentez **`ex_0292_DuplicateString`** pour qu'elle copie une chaîne dans un
nouveau bloc mémoire alloué à sa taille exacte, et rende cette copie à l'appelant.

## Signature

**`ex_0292_DuplicateString`** prend un paramètre : **`source`** de type
**`const char *`**, la chaîne à copier. Elle retourne la copie, sous forme d'un
**`char *`**.

## Exemples

```c
char *copy = ex_0292_DuplicateString("Hello");
```

**`copy`** contient **`"Hello"`**, dans un bloc de **`6`** octets distinct de la
source.

```c
char *copy = ex_0292_DuplicateString("");
```

**`copy`** contient **`""`**, dans un bloc de **`1`** octet distinct de la source.

## Contraintes

- L'appelant libère la copie avec **`free`**.
- **`calloc`** n'est pas autorisé : toute allocation utilise **`malloc`**.
- **`strdup`** et **`strndup`** ne sont pas autorisées.
- Si l'allocation échoue, la fonction retourne **`NULL`**.
