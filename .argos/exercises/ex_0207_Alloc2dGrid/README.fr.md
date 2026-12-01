<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0207 — Alloc 2D Grid

**Langage :** C

**Difficulté :** 🟡 moyen

**Compétences testées :**
- allocation dynamique 2D

## Tâche

Implémentez **`ex_0207_Alloc2dGrid`** pour qu'elle alloue une grille de
caractères de **`rows`** lignes et **`cols`** colonnes, dont chaque case contient
le caractère **`fill`**.

La grille est un tableau de **`rows`** pointeurs : **`grid[i]`** pointe sur la
ligne **`i`**, un tableau de **`cols`** caractères, de sorte que
**`grid[i][j]`** est la case de la ligne **`i`** et de la colonne **`j`**. Les
lignes ne sont pas des chaînes : elles ne contiennent pas de **`'\0'`**.

La fonction retourne la grille. Si **`rows`** ou **`cols`** n'est pas positif,
ou si une allocation échoue, la fonction retourne **`NULL`**.

## Signature

**`ex_0207_Alloc2dGrid`** prend trois paramètres : **`rows`** de type **`int`**
(le nombre de lignes), **`cols`** de type **`int`** (le nombre de colonnes), et
**`fill`** de type **`char`** (le caractère de chaque case). Elle retourne un
pointeur sur un pointeur sur un **`char`** : la grille, ou **`NULL`**.

## Exemples

```c
char **grid = ex_0207_Alloc2dGrid(2, 3, '.');
```

**`grid`** n'est pas **`NULL`**, et **`grid[0]`** et **`grid[1]`** contiennent
tous deux **`{'.', '.', '.'}`**.

```c
grid[1][2] = '#';
```

**`grid[1]`** contient **`{'.', '.', '#'}`** et **`grid[0]`** contient toujours
**`{'.', '.', '.'}`**.

```c
char **line = ex_0207_Alloc2dGrid(1, 4, 'x');
```

**`line`** n'est pas **`NULL`** et **`line[0]`** contient
**`{'x', 'x', 'x', 'x'}`**.

```c
char **empty = ex_0207_Alloc2dGrid(0, 3, '.');
```

**`empty`** vaut **`NULL`**. Il en va de même pour
**`ex_0207_Alloc2dGrid(2, 0, '.')`** et pour un **`rows`** ou un **`cols`**
négatif, comme **`ex_0207_Alloc2dGrid(-1, 3, '.')`**.

## Contraintes

- La mémoire est allouée avec **`malloc`**.
- **`calloc`** n'est pas autorisé : toute allocation utilise **`malloc`**.
- L'appelant libère une grille en appelant **`free`** sur chacune de ses lignes,
  puis sur la grille elle-même.
- Aucune fuite de mémoire, même quand une allocation échoue.
