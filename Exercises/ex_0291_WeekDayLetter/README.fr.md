<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0291 — Week Day Letter

**Langage :** C

**Difficulté :** 🟢 facile

**Compétences testées :**
- tableaux de pointeurs
- chaînes de caractères

## Tâche

Implémentez **`ex_0291_WeekDayLetter`** pour qu'elle retourne la lettre à la
position **`letter`** du nom du jour numéro **`day`** de la semaine, en utilisant un
tableau de pointeurs sur les noms des jours.

Les jours sont numérotés de **`0`** à **`6`**, et leurs noms sont :

| **`day`** | nom |
|---|---|
| **`0`** | **`"Monday"`** |
| **`1`** | **`"Tuesday"`** |
| **`2`** | **`"Wednesday"`** |
| **`3`** | **`"Thursday"`** |
| **`4`** | **`"Friday"`** |
| **`5`** | **`"Saturday"`** |
| **`6`** | **`"Sunday"`** |

## Signature

**`ex_0291_WeekDayLetter`** prend deux paramètres : **`day`** de type **`int`**, le
numéro du jour, et **`letter`** de type **`int`**, la position de la lettre dans le
nom du jour (la première lettre est à la position **`0`**). Elle retourne un
**`char`** : la lettre trouvée, ou **`'\0'`** lorsque **`day`** ou **`letter`** est
hors limites.

## Exemples

```c
ex_0291_WeekDayLetter(0, 0)
```

retourne **`'M'`**.

```c
ex_0291_WeekDayLetter(2, 3)
```

retourne **`'n'`**.

```c
ex_0291_WeekDayLetter(2, 8)
```

retourne **`'y'`**.

```c
ex_0291_WeekDayLetter(4, 2)
```

retourne **`'i'`**.

```c
ex_0291_WeekDayLetter(0, 6)
```

retourne **`'\0'`** (**`"Monday"`** n'a que 6 lettres).

```c
ex_0291_WeekDayLetter(7, 0)
```

retourne **`'\0'`**.

```c
ex_0291_WeekDayLetter(-1, 0)
```

retourne **`'\0'`**.

```c
ex_0291_WeekDayLetter(3, -1)
```

retourne **`'\0'`**.
