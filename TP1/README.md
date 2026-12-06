# TP1 C++ : Pokemon Trading Card Game

## Organisation des fichiers

```text
Tp1/
├── README.md
├── main.cpp
├── images/
│   ├── tp1_partie1.png
│   └── tp1_partie2.png
├── headers/
│   ├── card.h
│   ├── pokemon_card.h
│   ├── energy_card.h
│   ├── trainer_card.h
│   └── player.h
└── sources/
    ├── card.cpp
    ├── pokemon_card.cpp
    ├── energy_card.cpp
    ├── trainer_card.cpp
    └── player.cpp
```

## Classes

- `Card` (question 1) : classe de base avec `cardName`. Elle est abstraite, car `displayInfo` est une fonction virtuelle pure.
- `PokemonCard` (question 2) : hérite de `Card`. Les deux attaques sont stockées dans un `vector<tuple<int, int, string, int>>` : coût en énergie, énergie actuelle, description et dégâts.
- `EnergyCard` (question 3) : hérite de `Card`. Son nom est toujours `"Energy"`.
- `TrainerCard` (question 4) : hérite de `Card`. Le seul effet géré est `"heal all your action pokemon"`, qui remet les HP de tous les Pokémon en action à `maxHP`.
- `Player` (question 5) : contient `playerName`, `benchCards` (`vector<Card*>`) et `actionCards` (`vector<PokemonCard*>`).

## Question 6

Fonctions ajoutées pour que le `main` de l'énoncé fonctionne :

- `addCardToBench` : ajoute une carte au bench.
- `activatePokemonCard` : déplace une carte Pokémon du bench vers les cartes en action.
- `attachEnergyCard` : ajoute 1 à l'énergie actuelle de chaque attaque du Pokémon, puis retire la carte énergie du bench.
- `displayBench` et `displayAction` : affichent les cartes avec `displayInfo`.
- `attack` : vérifie que l'attaque a assez d'énergie, puis retire les dégâts aux HP du Pokémon adverse (les HP ne descendent pas sous 0).
- `useTrainer` : applique l'effet de la carte dresseur, puis la retire du bench.

`dynamic_cast` sert à vérifier le type réel d'une carte du bench (Pokémon, énergie ou dresseur).

Les cartes sont créées avec `new` dans le `main`. Le destructeur de `Player` les libère avec `delete`. Pour cela, le destructeur de `Card` est virtuel.

## Compilation et exécution

Depuis le dossier `Tp1` :

```bash
g++ main.cpp sources/card.cpp sources/pokemon_card.cpp sources/energy_card.cpp sources/trainer_card.cpp sources/player.cpp -o tp1
```

Exécuter :

```bash
./tp1
```

## Résultat

Le programme affiche la même sortie que celle de l'énoncé.

La première capture montre la compilation, puis la mise en place des deux joueurs : activation des Pokémon, ajout des énergies et affichage du bench et des cartes en action :

![Résultat du TP1, partie 1](images/tp1_partie1.png)

La deuxième capture montre l'attaque de Pikachu sur Bulbasaur, qui passe à 80 HP, puis l'utilisation de la carte dresseur, qui le remet à 100 HP :

![Résultat du TP1, partie 2](images/tp1_partie2.png)
