#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include "card.h"
#include <iostream>
#include <string>

// Question 3
class EnergyCard : public Card {
private:
    std::string energyType;

public:
    EnergyCard(const std::string& type) : Card("Energy"), energyType(type) {}

    const std::string& getEnergyType() const { return energyType; }

    void displayInfo() const override {
        std::cout << "Energy Card - Type: " << energyType << std::endl;
    }
};

#endif
