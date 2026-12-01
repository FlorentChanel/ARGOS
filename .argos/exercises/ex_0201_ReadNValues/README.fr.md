<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0201 — Read N Values

**Langage :** C

**Difficulté :** 🟡 moyen

**Compétences testées :**
- allocation dynamique

## Tâche

Implémentez **`ex_0201_ReadNValues`** pour qu'elle crée un tableau de **`n`**
nombres réels, le remplisse avec **`n`** mesures saisies au clavier par
l'utilisateur, dans l'ordre de saisie, et le rende à l'appelant.

Rien n'est lu quand **`n`** vaut 0 ou est négatif : la fonction retourne
**`NULL`**. Si l'entrée se termine avant que **`n`** mesures soient lues, la
fonction retourne **`NULL`**.

## Signature

**`ex_0201_ReadNValues`** prend un paramètre : **`n`** de type **`int`**, le
nombre de mesures. Elle retourne un pointeur sur le premier élément du tableau,
sous forme d'un **`double *`**, ou **`NULL`**.

## Exemples

```c
double *values = ex_0201_ReadNValues(3);
```

avec les saisies au clavier

```
12.5
x
-3
7.25
```

**`values[0]`** à **`values[2]`** valent **`12.5 -3.0 7.25`**.

```c
double *values = ex_0201_ReadNValues(2);
```

avec les saisies au clavier

```
4 5
6
```

**`values[0]`** à **`values[1]`** valent **`4.0 6.0`**.

```c
double *values = ex_0201_ReadNValues(3);
```

avec les saisies au clavier

```
1.5
2
```

suivies de la fin de l'entrée : **`values`** vaut **`NULL`**.

**`ex_0201_ReadNValues(0)`** et **`ex_0201_ReadNValues(-1)`** ne lisent rien et
retournent **`NULL`**.

## Contraintes

- Le tableau est alloué avec **`malloc`** : l'appelant l'utilise après le retour
  de la fonction, puis le libère avec **`free`**.
- **`calloc`** n'est pas autorisé : toute allocation utilise **`malloc`**.
- Si l'allocation échoue, la fonction retourne **`NULL`**.
- Quand la fonction retourne **`NULL`**, aucune mémoire n'est perdue.
- Gérez les erreurs de saisie : les entrées non numériques sont ignorées.
- Après chaque **`scanf`**, videz **`stdin`** : ignorez le reste de la ligne,
  jusqu'à **`\n`** ou **`EOF`** (voir [Reading from stdin](https://github.com/HE-Arc/ARGOS#reading-from-stdin)).
