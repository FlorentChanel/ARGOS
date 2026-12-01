<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0198 — Alloc Matrix Runtime

**Langage :** C

**Difficulté :** 🟢 facile

**Compétences testées :**
- allocation dynamique

## Tâche

Implémentez **`ex_0198_AllocMatrixRuntime`** pour qu'elle crée une matrice
d'entiers de **`rows`** lignes et **`cols`** colonnes, la remplisse et la rende
à l'appelant.

La matrice est un seul tableau de **`rows * cols`** entiers, rangés ligne après
ligne : l'élément de la ligne **`i`** et de la colonne **`j`** (toutes deux
comptées à partir de 0) est à l'indice **`i * cols + j`**. Sa valeur est
**`(i + 1) * (j + 1)`**.

Si **`rows`** ou **`cols`** n'est pas strictement positif, rien n'est alloué et
la fonction retourne **`NULL`**.

## Signature

**`ex_0198_AllocMatrixRuntime`** prend deux paramètres : **`rows`** et
**`cols`**, tous deux de type **`int`**, le nombre de lignes et le nombre de
colonnes. Elle retourne un pointeur sur le premier élément de la matrice, sous
forme d'un **`int *`**, ou **`NULL`**.

## Exemples

```c
int *matrix = ex_0198_AllocMatrixRuntime(3, 4);
```

**`matrix[0]`** à **`matrix[11]`** valent **`1 2 3 4 2 4 6 8 3 6 9 12`**.

```c
int *matrix = ex_0198_AllocMatrixRuntime(2, 3);
```

**`matrix[0]`** à **`matrix[5]`** valent **`1 2 3 2 4 6`**.

```c
int *matrix = ex_0198_AllocMatrixRuntime(1, 1);
```

**`matrix[0]`** vaut **`1`**.

```c
int *matrix = ex_0198_AllocMatrixRuntime(0, 4);
```

**`matrix`** vaut **`NULL`**. Il en va de même pour un nombre de lignes ou de
colonnes négatif, comme **`ex_0198_AllocMatrixRuntime(2, -1)`**.

## Contraintes

- La matrice est allouée avec **`malloc`** : l'appelant l'utilise après le
  retour de la fonction, puis la libère avec **`free`**.
- **`calloc`** n'est pas autorisé : toute allocation utilise **`malloc`**.
- Si l'allocation échoue, la fonction retourne **`NULL`**.
- **`rows * cols`** ne dépasse jamais **`INT_MAX`**.
