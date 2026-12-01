<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0289 — Bytes Needed

**Langage :** C

**Difficulté :** 🟢 facile

**Compétences testées :**
- opérateur sizeof
- allocation dynamique

## Tâche

Implémentez **`ex_0289_BytesNeeded`** pour qu'elle retourne le nombre d'octets à
demander à **`malloc`** pour stocker **`count`** valeurs de type **`double`**.

## Signature

**`ex_0289_BytesNeeded`** prend un paramètre : **`count`** de type
**`size_t`**, le nombre de valeurs **`double`**. Elle retourne le nombre
d'octets sous forme d'un **`size_t`**.

## Exemples

```c
size_t bytes = ex_0289_BytesNeeded(1);
```

**`bytes`** vaut **`sizeof(double)`**.

```c
size_t bytes = ex_0289_BytesNeeded(3);
```

**`bytes`** vaut **`3 * sizeof(double)`**.

```c
size_t bytes = ex_0289_BytesNeeded(0);
```

**`bytes`** vaut **`0`**.

## Contraintes

- Le résultat tient dans un **`size_t`**.
