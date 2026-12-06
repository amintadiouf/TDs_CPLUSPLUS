#include "../headers/pokemon_card.h"

PokemonCard::PokemonCard(string nom, string type, string famille, int niveau, int hpMax,
                         int cout1, string description1, int degats1,
                         int cout2, string description2, int degats2) : Card(nom)
{
    pokemonType = type;
    familyName = famille;
    evolutionLevel = niveau;
    maxHP = hpMax;

    hp = hpMax;

    attacks.push_back(make_tuple(cout1, 0, description1, degats1));
    attacks.push_back(make_tuple(cout2, 0, description2, degats2));
}

void PokemonCard::displayInfo()
{
    cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType;
    cout << ", Evolution Level: " << evolutionLevel << " of the family \"" << familyName;
    cout << ", HP: " << hp << "\"" << endl;

    cout << "Attacks:" << endl;
    for (int i = 0; i < attacks.size(); i++)
    {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }
}

//question6
int PokemonCard::getHP()
{
    return hp;
}

int PokemonCard::getNbAttacks()
{
    return attacks.size();
}

int PokemonCard::getAttackCost(int i)
{
    return get<0>(attacks[i]);
}

int PokemonCard::getAttackEnergy(int i)
{
    return get<1>(attacks[i]);
}

string PokemonCard::getAttackDescription(int i)
{
    return get<2>(attacks[i]);
}

int PokemonCard::getAttackDamage(int i)
{
    return get<3>(attacks[i]);
}

void PokemonCard::addEnergy()
{
    for (int i = 0; i < attacks.size(); i++)
    {
        get<1>(attacks[i])++;
    }
}

void PokemonCard::takeDamage(int degats)
{
    hp = hp - degats;

    if (hp < 0)
        hp = 0;
}

void PokemonCard::heal()
{
    hp = maxHP;
}
