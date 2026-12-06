#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include "card.h"

//question4
class TrainerCard : public Card
{
private:
    string trainerEffect;

public:
    TrainerCard(string nom, string effet);

    string getTrainerEffect();
    void displayInfo();
};

#endif
