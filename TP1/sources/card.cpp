#include "../headers/card.h"

Card::Card(string nom)
{
    cardName = nom;
}

Card::~Card()
{
}

string Card::getCardName()
{
    return cardName;
}
