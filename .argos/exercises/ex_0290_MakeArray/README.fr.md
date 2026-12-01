<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0290 — Make Array

**Langage :** C

**Difficulté :** 🟢 facile

**Compétences testées :**
- allocation dynamique

## Tâche

Implémentez **`ex_0290_MakeArray`** pour qu'elle crée un tableau de **`n`** entiers
contenant les valeurs **`1`**, **`2`**, …, **`n`** dans cet ordre, et le rende à
l'appelant.

## Signature

**`ex_0290_MakeArray`** prend un paramètre : **`n`** de type **`size_t`**, le
nombre d'éléments. Elle retourne un pointeur sur le premier élément du tableau,
sous forme d'un **`int *`**.

## Exemples

```c
int *values = ex_0290_MakeArray(5);
```

**`values[0]`** à **`values[4]`** valent **`1 2 3 4 5`**.

```c
int *values = ex_0290_MakeArray(1);
```

**`values[0]`** vaut **`1`**.

## Contraintes

- L'appelant libère le tableau retourné avec **`free`**.
- **`calloc`** n'est pas autorisé : toute allocation utilise **`malloc`**.
- **`n`** vaut au moins **`1`**.
- Si l'allocation échoue, la fonction retourne **`NULL`**.
