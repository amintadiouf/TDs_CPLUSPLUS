#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include "card.h"

//question3
class EnergyCard : public Card
{
private:
    string energyType;

public:
    EnergyCard(string type);

    string getEnergyType();
    void displayInfo();
};

#endif
