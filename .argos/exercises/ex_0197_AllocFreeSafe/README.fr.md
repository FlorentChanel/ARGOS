<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0197 — Alloc Free Safe

**Langage :** C

**Difficulté :** 🟢 facile

**Compétences testées :**
- allocation dynamique

## Tâche

Implémentez **`ex_0197_AllocFreeSafe`** pour qu'elle remplace le tableau
dynamique d'entiers désigné par un pointeur par un nouveau tableau :

1. si le pointeur désigne un tableau, ce tableau est libéré ;
2. si **`size`** est positif, un nouveau tableau de **`size`** entiers, tous
   égaux à **`0`**, est alloué et le pointeur le désigne désormais ; sinon le
   pointeur devient **`NULL`**.

La fonction retourne le nombre d'éléments du nouveau tableau. Si l'allocation
échoue, le pointeur devient **`NULL`** et la fonction retourne **`-1`**.

## Signature

**`ex_0197_AllocFreeSafe`** prend deux paramètres : **`array`** de type
pointeur sur un pointeur sur un **`int`** (l'adresse du pointeur qui désigne
le tableau), et **`size`** de type **`int`** (le nombre d'éléments du nouveau
tableau). Elle retourne un **`int`** : le nombre d'éléments du nouveau
tableau, ou **`-1`**.

## Exemples

```c
int *values = NULL;
int count = ex_0197_AllocFreeSafe(&values, 4);
```

**`count`** vaut **`4`**, **`values`** n'est pas **`NULL`** et contient
**`{0, 0, 0, 0}`**.

```c
values[0] = 7;
count = ex_0197_AllocFreeSafe(&values, 2);
```

Le tableau précédent est libéré. **`count`** vaut **`2`**, **`values`** n'est
pas **`NULL`** et contient **`{0, 0}`**.

```c
count = ex_0197_AllocFreeSafe(&values, 0);
```

Le tableau précédent est libéré. **`count`** vaut **`0`** et **`values`** vaut
**`NULL`**. Il en va de même pour un **`size`** négatif, par exemple **`-3`**.

```c
count = ex_0197_AllocFreeSafe(&values, 0);
```

**`values`** valait déjà **`NULL`** : rien n'est libéré, **`count`** vaut
**`0`** et **`values`** vaut toujours **`NULL`**.

## Contraintes

- **`array`** n'est jamais **`NULL`**.
- **`*array`** vaut soit **`NULL`**, soit un tableau alloué par
  **`ex_0197_AllocFreeSafe`**.
- Le nouveau tableau est alloué uniquement avec **`malloc`** : **`calloc`**
  n'est pas autorisé.
- Aucune mémoire n'est perdue et aucun tableau n'est libéré deux fois.
