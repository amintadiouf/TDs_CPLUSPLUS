# TD2 C++

## Organisation des fichiers

```text
TD2/
├── ExerciceI/
│   ├── main.cpp
│   ├── SearchingAlgorithm.hpp
│   ├── LinearSearch.hpp
│   ├── LinearSearch.cpp
│   ├── BinarySearch.hpp
│   ├── BinarySearch.cpp
│   ├── JumpSearch.hpp
│   └── JumpSearch.cpp
│
└── ExerciceII/
    ├── MatrixBase.hpp
    ├── MatrixNumerical.hpp
    ├── MatrixNumerical.cpp
    └── main.cpp
```

## Exercice I: Algorithmes de recherche

### Compilation

Depuis le répertoire `TD2` :

```bash
cd ExerciceI
g++ main.cpp LinearSearch.cpp JumpSearch.cpp BinarySearch.cpp -o exerciceI
```

### Exécution

```bash
./exerciceI
```

### Tests réalisés

Le programme teste les trois algorithmes sur un tableau d'entiers trié.

Deux situations sont étudiées :

1. **Recherche d'un élément présent** : `23`.
2. **Recherche d'un élément absent** : `24`.

Pour chaque recherche, le programme affiche le résultat, l'indice de l'élément lorsqu'il est trouvé, le nombre cumulé de comparaisons, le nombre total de recherches et la moyenne des comparaisons.

### Remarque

La classe `SearchingAlgorithm` est abstraite, car sa méthode `search` est virtuelle pure. Son implémentation est placée directement dans `SearchingAlgorithm.hpp` ; aucun fichier `SearchingAlgorithm.cpp` n'est donc nécessaire.

Le projet utilise les fonctionnalités de C++17, notamment les variables statiques `inline`. Si nécessaire, la version du langage peut être précisée lors de la compilation avec l'option `-std=c++17`.

## Exercice II: Matrices

### Compilation

Depuis le répertoire `TD2` :

```bash
cd ExerciceII
g++ main.cpp MatrixNumerical.cpp -o exerciceII
```

### Exécution

```bash
./exerciceII
```

### Tests réalisés

Le programme teste :

- L'affichage de deux matrices.
- L'accès aux dimensions et à un élément.
- Le calcul du déterminant.
- L'addition et la soustraction.
- La multiplication.
- Le calcul de l'inverse.
- La division de deux matrices.
- La création d'une matrice identité de taille 3 × 3.

