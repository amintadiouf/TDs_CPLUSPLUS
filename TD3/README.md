# TD3 C++

## Organisation des fichiers

```text
TD3/
├── README.md
├── images/
│   └── ExerciceI.png
│   └── ExerciceII.png
│   └── ExerciceIII.png
├── ExerciceI/
│   └── ExerciceI.cpp
├── ExerciceII/
│   └── ExerciceII.cpp
└── ExerciceIII/
    └── ExercicceIII.cpp
```

## Exercice I : fréquences avec `map`
On utilise un vecteur d'entiers et calcule le nombre d'occurrences de chaque valeur avec deux méthodes :

- `countFrequencyBruteForce` utilise des boucles imbriquées pour compter les occurrences : **O(n²)**.
- `countFrequencyOptimal` parcourt le vecteur une fois et met à jour une `map` : **O(n log k)**, où `k` est le nombre de valeurs distinctes.

Le vecteur utilisé dans le programme est `{1, 2, 3, 2, 4, 1, 5, 5, 6}`. Les deux méthodes affichent ou renvoient les fréquences correspondantes.

### Compilation et exécution

Depuis le dossier `TD3` :

```bash
cd ExerciceI
g++ ExerciceI.cpp -o exerciceI
./exerciceI
```

### Résultat

La capture ci-dessous montre les fréquences affichées par les deux méthodes :

![Résultat de l'exercice I](images/ExerciceI.png)

## Exercice II : recherche de deux valeurs avec `unordered_map`

Les deux fonctions recherchent deux éléments dont la somme est égale à `target` et renvoient leurs indices :

- `twoSumBruteForce` utilise deux boucles pour vérifier les paires : **O(n²)**.
- `twoSumOptimal` parcourt le vecteur une fois et cherche chaque complément dans une `unordered_map` : **O(n)** en moyenne, avec **O(n)** de mémoire supplémentaire.

Le programme utilise `nums = {2, 7, 11, 15}` et `target = 9`. Les indices renvoyés sont `[0,1]`, car `nums[0] + nums[1]` vaut `9`.

### Compilation et exécution

Depuis le dossier `TD3` :

```bash
cd ExerciceII
g++ ExerciceII.cpp -o exerciceII
./exerciceII
```

### Résultat

La capture montre que les deux méthodes trouvent les indices `[0,1]` :

![Résultat de l'exercice II](images/ExerciceII.png)

## Exercice III : palindrome avec une pile et une file

`isPalindrome` met les caractères dans une pile et une file, puis les compare dans les deux sens. Le parcours prend **O(n)** en temps et utilise **O(n)** de mémoire.

### Compilation et exécution

Depuis le dossier `TD3` :

```bash
cd ExerciceIII
g++ ExercicceIII.cpp -o exerciceIII
./exerciceIII
```

### Résultat

La capture montre que `racecar` est reconnu comme palindrome et que `hello` ne l'est pas :

![Résultat de l'exercice III](images/ExerciceIII.png)
