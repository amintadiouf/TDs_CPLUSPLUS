#include "../headers/energy_card.h"

EnergyCard::EnergyCard(string type) : Card("Energy")
{
    energyType = type;
}

string EnergyCard::getEnergyType()
{
    return energyType;
}

void EnergyCard::displayInfo()
{
    cout << "Energy Card - Name: " << cardName << ", Type: "<< energyType <<endl;
}
