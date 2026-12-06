#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemon_card.h"
#include "energy_card.h"
#include "trainer_card.h"
#include <vector>

//question5
class Player
{
private:
    string playerName;

    vector<Card*> benchCards;

    vector<PokemonCard*> actionCards;

public:
    Player(string nom);
    ~Player();

    string getPlayerName();

    //question6
    void addCardToBench(Card* carte);
    void activatePokemonCard(int indice);
    void attachEnergyCard(int indiceEnergie, int indicePokemon);
    void displayBench();
    void displayAction();
    void attack(int indicePokemon, int indiceAttaque, Player& adversaire, int indiceAdversaire);
    void useTrainer(int indice);
};

#endif
