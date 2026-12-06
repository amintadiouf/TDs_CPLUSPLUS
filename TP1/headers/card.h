#ifndef CARD_H
#define CARD_H

#include <iostream>
#include <string>

using namespace std;

//question1
class Card
{
protected:
    string cardName;

public:
    Card(string nom);
    virtual ~Card();

    string getCardName();

    //fonction virtuelle pure
    virtual void displayInfo() = 0;
};

#endif
