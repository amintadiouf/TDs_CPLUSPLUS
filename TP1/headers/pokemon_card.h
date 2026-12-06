#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include "card.h"
#include <vector>
#include <tuple>

//question2
class PokemonCard : public Card
{
private:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;

    vector<tuple<int, int, string, int>> attacks;

public:
    PokemonCard(string nom, string type, string famille, int niveau, int hpMax,
                int cout1, string description1, int degats1,
                int cout2, string description2, int degats2);

    void displayInfo();

    //question6
    int getHP();
    int getNbAttacks();
    int getAttackCost(int i);
    int getAttackEnergy(int i);
    string getAttackDescription(int i);
    int getAttackDamage(int i);

    void addEnergy();
    void takeDamage(int degats);
    void heal();
};

#endif
