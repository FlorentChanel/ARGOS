<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0288 — Size Of Type

**Langage :** C

**Difficulté :** 🟢 facile

**Compétences testées :**
- opérateur sizeof
- chaînes de caractères

## Tâche

Implémentez **`ex_0288_SizeOfType`** pour qu'elle retourne la taille en octets
de **`count`** valeurs du type nommé par **`typeName`**.

Les noms de type acceptés sont, écrits exactement ainsi :

- **`"char"`**
- **`"int"`**
- **`"double"`**
- **`"char *"`**
- **`"int *"`**
- **`"double *"`**

## Signature

**`ex_0288_SizeOfType`** prend deux paramètres : **`typeName`** de type
**`const char *`**, le nom du type, et **`count`** de type **`size_t`**, le
nombre de valeurs. Elle retourne la taille en octets sous forme d'un
**`size_t`**.

## Exemples

```c
size_t size = ex_0288_SizeOfType("double", 5);
```

**`size`** vaut **`sizeof(double[5])`**.

```c
size_t size = ex_0288_SizeOfType("char *", 5);
```

**`size`** vaut **`sizeof(char *[5])`**.

```c
size_t size = ex_0288_SizeOfType("int *", 1);
```

**`size`** vaut **`sizeof(int *)`**.

```c
size_t size = ex_0288_SizeOfType("float", 3);
```

**`size`** vaut **`0`** : **`"float"`** n'est pas un nom de type accepté.

## Contraintes

- Utilisez la fonction **`strcmp()`** pour comparer **`typeName`** aux noms de
  type acceptés.
- Chaque taille est obtenue avec **`sizeof`** : aucune taille n'est écrite sous
  forme de nombre.
