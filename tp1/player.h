#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemon_card.h"
#include "energy_card.h"
#include "trainer_card.h"
#include <iostream>
#include <string>
#include <vector>

class Player {
private:
    std::string playerName;
    std::vector<Card*> benchCards;           
    std::vector<PokemonCard*> actionCards;   

public:
    Player(const std::string& name) : playerName(name) {}
    ~Player() {
        for (Card* c : benchCards) delete c;
        for (PokemonCard* p : actionCards) delete p;
    }
    Player(const Player&) = delete;
    Player& operator=(const Player&) = delete;

    void addCardToBench(Card* card) { benchCards.push_back(card); }

    void displayBench() const {
        std::cout << "Bench cards for Player " << playerName << ":" << std::endl;
        for (const Card* c : benchCards) c->displayInfo();
    }

    void displayAction() const {
        std::cout << "Action cards for Player " << playerName << ":" << std::endl;
        for (const PokemonCard* p : actionCards) p->displayInfo();
    }

    void activatePokemonCard(int benchIndex) {
        if (benchIndex < 0 || benchIndex >= (int)benchCards.size()) {
            std::cout << "Invalid bench index." << std::endl;
            return;
        }
        PokemonCard* p = dynamic_cast<PokemonCard*>(benchCards[benchIndex]);
        if (p == nullptr) {
            std::cout << "This card is not a Pokemon Card." << std::endl;
            return;
        }
        std::cout << playerName << " is activating a Pokemon Card: " << p->getCardName() << std::endl;
        actionCards.push_back(p);
        benchCards.erase(benchCards.begin() + benchIndex);  
    }

    void attachEnergyCard(int benchIndex, int actionIndex) {
        if (benchIndex < 0 || benchIndex >= (int)benchCards.size() ||
            actionIndex < 0 || actionIndex >= (int)actionCards.size()) {
            std::cout << "Invalid index." << std::endl;
            return;
        }
        EnergyCard* e = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);
        if (e == nullptr) {
            std::cout << "This card is not an Energy Card." << std::endl;
            return;
        }
        PokemonCard* p = actionCards[actionIndex];
        if (e->getEnergyType() != p->getPokemonType()) {
            std::cout << "Energy type does not match the Pokemon type." << std::endl;
            return;
        }
        std::cout << playerName << " is attaching Energy Card of type " << e->getEnergyType()
                  << " to the Pokemon " << p->getCardName() << std::endl;
        p->addEnergy();
        delete e;  // la carte énergie est consommée
        benchCards.erase(benchCards.begin() + benchIndex);
    }

    void attack(int myActionIndex, int attackIndex, Player& opponent, int targetIndex) {
        std::cout << "Only 2 attacks exist." << std::endl;
        if (myActionIndex < 0 || myActionIndex >= (int)actionCards.size() ||
            targetIndex < 0 || targetIndex >= (int)opponent.actionCards.size() ||
            attackIndex < 0 || attackIndex > 1) {
            std::cout << "Invalid attack." << std::endl;
            return;
        }
        PokemonCard* attacker = actionCards[myActionIndex];
        PokemonCard* target = opponent.actionCards[targetIndex];
        if (!attacker->canUseAttack(attackIndex)) {
            std::cout << "Not enough energy to use this attack." << std::endl;
            return;
        }
        int dmg = attacker->getAttackDamage(attackIndex);
        std::cout << playerName << " attacking " << opponent.playerName << "'s Pokemon "
                  << target->getCardName() << " with the Pokemon " << attacker->getCardName()
                  << " with its attack: " << attacker->getAttackDescription(attackIndex) << std::endl;
        std::cout << "Reducing " << dmg << " from " << opponent.playerName
                  << "'s Pokemon's HP" << std::endl;
        target->takeDamage(dmg);
        if (target->isAlive()) {
            std::cout << "Pokemon " << target->getCardName() << " is still alive" << std::endl;
        } else {
            std::cout << "Pokemon " << target->getCardName() << " is dead" << std::endl;
            delete target;
            opponent.actionCards.erase(opponent.actionCards.begin() + targetIndex);
        }
    }

    void useTrainer(int benchIndex) {
        if (benchIndex < 0 || benchIndex >= (int)benchCards.size()) {
            std::cout << "Invalid bench index." << std::endl;
            return;
        }
        TrainerCard* t = dynamic_cast<TrainerCard*>(benchCards[benchIndex]);
        if (t == nullptr) {
            std::cout << "This card is not a Trainer Card." << std::endl;
            return;
        }
        std::cout << playerName << " is using the Trainer Card to \""
                  << t->getTrainerEffect() << "\"" << std::endl;
        t->applyEffect(actionCards);
        delete t;  // carte utilisée = consommée
        benchCards.erase(benchCards.begin() + benchIndex);
    }
};

#endif
