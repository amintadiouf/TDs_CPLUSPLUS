#include "../headers/player.h"

//question5
Player::Player(string nom)
{
    playerName = nom;
}

Player::~Player()
{
    for (int i = 0; i < benchCards.size(); i++)
    {
        delete benchCards[i];
    }

    for (int i = 0; i < actionCards.size(); i++)
    {
        delete actionCards[i];
    }
}

string Player::getPlayerName()
{
    return playerName;
}

//question6
void Player::addCardToBench(Card* carte)
{
    benchCards.push_back(carte);
}

void Player::activatePokemonCard(int indice)
{
    if (indice < 0 || indice >= benchCards.size())
    {
        cout << "Invalid bench index." << endl;
        return;
    }

    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[indice]);
    if (pokemon == NULL)
    {
        cout << "This card is not a Pokemon Card." << endl;
        return;
    }

    cout << playerName << " is activating a Pokemon Card: " << pokemon->getCardName() << endl;

    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + indice);
}

void Player::attachEnergyCard(int indiceEnergie, int indicePokemon)
{
    if (indiceEnergie < 0 || indiceEnergie >= benchCards.size())
    {
        cout << "Invalid bench index." << endl;
        return;
    }

    if (indicePokemon < 0 || indicePokemon >= actionCards.size())
    {
        cout << "Invalid action index." << endl;
        return;
    }

    EnergyCard* energie = dynamic_cast<EnergyCard*>(benchCards[indiceEnergie]);
    if (energie == NULL)
    {
        cout << "This card is not an Energy Card." << endl;
        return;
    }

    PokemonCard* pokemon = actionCards[indicePokemon];

    cout << playerName << " is attaching Energy Card of type " << energie->getEnergyType();
    cout << " to the Pokemon " << pokemon->getCardName() << endl;

    pokemon->addEnergy();

    delete energie;
    benchCards.erase(benchCards.begin() + indiceEnergie);
}

void Player::displayBench()
{
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (int i = 0; i < benchCards.size(); i++)
    {
        benchCards[i]->displayInfo();
    }
}

void Player::displayAction()
{
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (int i = 0; i < actionCards.size(); i++)
    {
        actionCards[i]->displayInfo();
    }
}

void Player::attack(int indicePokemon, int indiceAttaque, Player& adversaire, int indiceAdversaire)
{
    //comme dans la sortie de l'enonce
    cout << "Only 2 attacks exist." << endl;

    if (indiceAttaque < 0 || indiceAttaque > 1)
        return;

    if (indicePokemon < 0 || indicePokemon >= actionCards.size())
    {
        cout << "Invalid action index." << endl;
        return;
    }

    if (indiceAdversaire < 0 || indiceAdversaire >= adversaire.actionCards.size())
    {
        cout << "Invalid opponent action index." << endl;
        return;
    }

    PokemonCard* attaquant = actionCards[indicePokemon];
    PokemonCard* cible = adversaire.actionCards[indiceAdversaire];

    if (attaquant->getAttackEnergy(indiceAttaque) < attaquant->getAttackCost(indiceAttaque))
    {
        cout << "Not enough energy for the attack: " << attaquant->getAttackDescription(indiceAttaque) << endl;
        return;
    }

    cout << playerName << " attacking " << adversaire.playerName << "'s Pokemon " << cible->getCardName();
    cout << " with the Pokemon " << attaquant->getCardName();
    cout << " with its attack: " << attaquant->getAttackDescription(indiceAttaque) << endl;

    int degats = attaquant->getAttackDamage(indiceAttaque);
    cout << "Reducing " << degats << " from " << adversaire.playerName << "'s Pokemon's HP" << endl;
    cible->takeDamage(degats);

    if (cible->getHP() > 0)
        cout << "Pokemon " << cible->getCardName() << " is still alive" << endl;
    else
        cout << "Pokemon " << cible->getCardName() << " is dead" << endl;
}

void Player::useTrainer(int indice)
{
    if (indice < 0 || indice >= benchCards.size())
    {
        cout << "Invalid bench index." << endl;
        return;
    }

    TrainerCard* dresseur = dynamic_cast<TrainerCard*>(benchCards[indice]);
    if (dresseur == NULL)
    {
        cout << "This card is not a Trainer Card." << endl;
        return;
    }

    cout << playerName << " is using the Trainer Card to \"" << dresseur->getTrainerEffect() << "\"" << endl;

    if (dresseur->getTrainerEffect() == "heal all your action pokemon")
    {
        for (int i = 0; i < actionCards.size(); i++)
        {
            actionCards[i]->heal();
        }
    }

    delete dresseur;
    benchCards.erase(benchCards.begin() + indice);
}
