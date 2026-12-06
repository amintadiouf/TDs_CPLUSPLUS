#include "../headers/trainer_card.h"

TrainerCard::TrainerCard(string nom, string effet) : Card(nom)
{
    trainerEffect = effet;
}

string TrainerCard::getTrainerEffect()
{
    return trainerEffect;
}

void TrainerCard::displayInfo()
{
    cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << endl;
}
