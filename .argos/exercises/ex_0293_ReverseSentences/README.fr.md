<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0293 — Reverse Sentences

**Langage :** C

**Difficulté :** 🟡 moyen

**Compétences testées :**
- tableaux de pointeurs
- chaînes de caractères

## Tâche

Implémentez **`ex_0293_ReverseSentences`** pour qu'elle inverse l'ordre des phrases
d'un tableau de chaînes : la première phrase devient la dernière, la deuxième devient
l'avant-dernière, et ainsi de suite.

## Signature

**`ex_0293_ReverseSentences`** prend deux paramètres : **`sentences`**, un tableau de
**`const char *`** dont chaque élément pointe sur une phrase, et **`count`** de type
**`size_t`**, le nombre d'éléments du tableau. Elle ne retourne rien : le tableau est
modifié sur place.

## Exemples

```c
const char *sentences[] = {"Hello.", "How are you?", "Fine, thanks."};
ex_0293_ReverseSentences(sentences, 3);
```

**`sentences[0]`** à **`sentences[2]`** valent **`"Fine, thanks."`**,
**`"How are you?"`**, **`"Hello."`**.

```c
const char *sentences[] = {"One.", "Two.", "Three.", "Four."};
ex_0293_ReverseSentences(sentences, 4);
```

**`sentences[0]`** à **`sentences[3]`** valent **`"Four."`**, **`"Three."`**,
**`"Two."`**, **`"One."`**.

```c
const char *sentences[] = {"Alone."};
ex_0293_ReverseSentences(sentences, 1);
```

**`sentences[0]`** vaut **`"Alone."`**.

## Contraintes

- Les chaînes ne sont ni copiées ni modifiées : seuls les pointeurs du tableau
  changent de place, chaque élément pointe toujours sur une des chaînes d'origine.
- **`count`** vaut au moins **`1`**.
