<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0200 — Dynamic Vector

**Langage :** C

**Difficulté :** 🟡 moyen

**Compétences testées :**
- allocation dynamique

## Tâche

Implémentez **`ex_0200_DynamicVector`** pour qu'elle ajoute un entier à la fin
d'un vecteur dynamique de type **`Vector`**, défini dans
**`ex_0200_DynamicVector.h`** :

```c
typedef struct
{
  int *data;
  int size;
  int capacity;
} Vector;
```

**`data`** pointe sur un tableau de **`capacity`** entiers, dont les **`size`**
premiers contiennent les éléments du vecteur. Un vecteur vide vaut
**`{NULL, 0, 0}`**.

Si le tableau est plein (**`size`** égal à **`capacity`**), la fonction le
remplace d'abord par un tableau plus grand : la nouvelle capacité vaut **`1`** si
la capacité valait **`0`**, et le double de la capacité sinon. Les éléments déjà
présents dans le vecteur sont conservés, dans le même ordre, et l'ancien tableau
est libéré.

La fonction retourne le nouveau nombre d'éléments. Si l'allocation échoue, le
vecteur reste inchangé et la fonction retourne **`-1`**.

## Signature

**`ex_0200_DynamicVector`** prend deux paramètres : **`vector`** de type pointeur
sur un **`Vector`**, et **`value`** de type **`int`** (la valeur à ajouter). Elle
retourne un **`int`** : le nouveau nombre d'éléments, ou **`-1`**.

## Exemples

```c
Vector v = {NULL, 0, 0};
int count = ex_0200_DynamicVector(&v, 7);
```

**`count`** vaut **`1`**, **`v.size`** vaut **`1`**, **`v.capacity`** vaut
**`1`** et **`v.data`** contient **`{7}`**.

```c
count = ex_0200_DynamicVector(&v, 3);
```

**`count`** vaut **`2`**, **`v.size`** vaut **`2`**, **`v.capacity`** vaut
**`2`** et **`v.data`** contient **`{7, 3}`**.

```c
count = ex_0200_DynamicVector(&v, 5);
```

**`count`** vaut **`3`**, **`v.size`** vaut **`3`**, **`v.capacity`** vaut
**`4`** et les trois premiers éléments de **`v.data`** sont **`{7, 3, 5}`**.

```c
count = ex_0200_DynamicVector(&v, 9);
```

Le tableau n'est pas plein : **`v.data`** pointe toujours sur le même tableau.
**`count`** vaut **`4`**, **`v.size`** vaut **`4`**, **`v.capacity`** vaut
**`4`** et **`v.data`** contient **`{7, 3, 5, 9}`**.

```c
count = ex_0200_DynamicVector(&v, -2);
```

**`count`** vaut **`5`**, **`v.size`** vaut **`5`**, **`v.capacity`** vaut
**`8`** et les cinq premiers éléments de **`v.data`** sont
**`{7, 3, 5, 9, -2}`**.

## Contraintes

- Les tableaux sont alloués avec **`malloc`** ; **`realloc`** n'est pas utilisé.
- **`calloc`** n'est pas autorisé : toute allocation utilise **`malloc`**.
- **`vector`** n'est jamais **`NULL`**, et **`vector->data`** vaut soit
  **`NULL`** (vecteur vide), soit un tableau alloué par
  **`ex_0200_DynamicVector`**.
- Aucune fuite de mémoire : l'appelant libère **`v.data`** avec **`free`** quand
  le vecteur n'est plus utilisé.
