#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include "card.h"
#include "pokemon_card.h"
#include <iostream>
#include <string>
#include <vector>


class TrainerCard : public Card {
private:
    std::string trainerEffect;

public:
    TrainerCard(const std::string& name, const std::string& effect)
        : Card(name), trainerEffect(effect) {}

    const std::string& getTrainerEffect() const { return trainerEffect; }

    
    void applyEffect(std::vector<PokemonCard*>& actionCards) const {
        if (trainerEffect == "heal all your action pokemon") {
            for (PokemonCard* p : actionCards) p->heal();
        }
    }

    void displayInfo() const override {
        std::cout << "Trainer Card - Name: " << cardName
                  << ", Effect: " << trainerEffect << std::endl;
    }
};

#endif
