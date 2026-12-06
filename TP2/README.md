# TP2 C++ : Classification de séries temporelles avec KNN

## Organisation des fichiers

```text
TP2/
├── README.md
├── main.cpp
├── images/
│   └── tp2.png
├── headers/
│   ├── TimeSeriesGenerator.h
│   ├── GaussianGenerator.h
│   ├── StepGenerator.h
│   ├── SinWaveGenerator.h
│   ├── TimeSeriesDataset.h
│   ├── Distances.h
│   └── KNN.h
└── src/
    ├── GaussianGenerator.cpp
    ├── StepGenerator.cpp
    ├── SinWaveGenerator.cpp
    ├── TimeSeriesDataset.cpp
    ├── Distances.cpp
    └── KNN.cpp
```

## Générateurs de séries

- `TimeSeriesGenerator` (question 1) : classe mère abstraite avec `seed`, un constructeur par défaut et un constructeur paramétré. `generateTimeSeries(int)` est virtuelle pure et `printTimeSeries` est statique. Tout est écrit dans le `.h`, il n'y a donc pas de `TimeSeriesGenerator.cpp`.
- `GaussianGenerator` (question 2) : génère des valeurs gaussiennes avec la méthode de Box-Muller, à partir d'une moyenne et d'un écart type (par défaut 0 et 1).
- `StepGenerator` (question 3) : la série commence à 0. À chaque instant, on garde la valeur précédente avec une probabilité de 50 %, sinon on tire un entier entre 0 et 100.
- `SinWaveGenerator` (question 4) : calcule `f(x) = A * sin(w * x + phi)` avec l'amplitude `A`, la fréquence `w` et la phase `phi`.

## Jeu de données

`TimeSeriesDataset` (question 5) contient `znormalize`, `isTrain`, `data`, `labels`, `maxLength` et `numberOfSamples`.

Si `znormalize` vaut `true`, chaque série ajoutée est normalisée avec `x = (x - moyenne) / ecart type`. Si l'écart type vaut 0, la série devient une série de 0.

`addTimeSeries` existe en deux versions : avec un label pour le jeu d'entraînement, et sans label pour le jeu de test (le label vaut alors `-1`).

## Mesures de similarité

Elles sont dans `Distances.h` / `Distances.cpp` :

- `euclidean_distance` (question 6) : distance euclidienne entre deux séries.
- `dtw` (question 7) : Dynamic Time Warping, codé à partir de l'algorithme 1 de l'énoncé avec une matrice `(L+1) x (L+1)`.
- `edr` (question 8 bonus) : Edit Distance on Real Sequences. Deux points correspondent si leur écart est inférieur ou égal à `epsilon` (0.5 dans le KNN). Le résultat est le nombre minimal d'opérations pour aligner les deux séries.

## KNN

`KNN` (question 9) a pour attributs `k` et `similarity_measure` (`"euclidean_distance"`, `"dtw"` ou `"edr"`).

- `predict` calcule la distance entre la série et toutes les séries d'entraînement, garde les `k` plus proches, puis choisit la classe la plus présente parmi elles. En cas d'égalité, on garde la classe du voisin le plus proche.
- `evaluate` renvoie l'accuracy : le nombre de bonnes prédictions divisé par le nombre de séries de test (une valeur entre 0 et 1).

## Question 10

Le `main` est celui de l'énoncé. Seuls les noms des headers changent : `headers/sin.h`, `headers/stp.h`, etc. deviennent `headers/SinWaveGenerator.h`, `headers/StepGenerator.h`, etc. Un `return 0;` a aussi été ajouté.

## Compilation et exécution

Depuis le dossier `TP2` :

```bash
g++ main.cpp src/GaussianGenerator.cpp src/StepGenerator.cpp src/SinWaveGenerator.cpp src/TimeSeriesDataset.cpp src/Distances.cpp src/KNN.cpp -o tp2
```

Exécuter :

```bash
./tp2
```

## Résultat

Le programme affiche trois accuracy, une pour chaque KNN :

1. `knn_1` : `k = 1` avec `dtw`.
2. `knn_2` : `k = 2` avec `euclidean_distance`.
3. `knn_3` : `k = 3` avec `euclidean_distance`.

Chaque valeur est comprise entre 0 et 1. La graine vaut 0 par défaut, donc les séries tirées au hasard sont les mêmes à chaque exécution. Ici, les trois KNN classent correctement 2 séries de test sur 3, soit une accuracy de `0.666667` :

![Résultat du TP2](images/tp2.png)
