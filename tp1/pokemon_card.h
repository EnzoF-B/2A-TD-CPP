#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include "card.h"
#include <iostream>
#include <string>
#include <tuple>
#include <vector>


class PokemonCard : public Card {
private:
    std::string pokemonType;
    std::string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    std::vector<std::tuple<int, int, std::string, int>> attacks;
public:
    PokemonCard(const std::string& name, const std::string& type,
                const std::string& family, int evoLevel, int maxHp,
                int cost1, const std::string& desc1, int dmg1,
                int cost2, const std::string& desc2, int dmg2)
        : Card(name), pokemonType(type), familyName(family),
          evolutionLevel(evoLevel), maxHP(maxHp), hp(maxHp) {
        attacks.push_back(std::make_tuple(cost1, 0, desc1, dmg1));
        attacks.push_back(std::make_tuple(cost2, 0, desc2, dmg2));
    }

    const std::string& getPokemonType() const { return pokemonType; }
    int getHP() const { return hp; }
    int getMaxHP() const { return maxHP; }

    void addEnergy() {
        for (auto& a : attacks) std::get<1>(a)++;
    }

    bool canUseAttack(int i) const {
        return std::get<1>(attacks[i]) >= std::get<0>(attacks[i]);
    }
    const std::string& getAttackDescription(int i) const { return std::get<2>(attacks[i]); }
    int getAttackDamage(int i) const { return std::get<3>(attacks[i]); }

    void takeDamage(int dmg) {
        hp -= dmg;
        if (hp < 0) hp = 0;
    }
    bool isAlive() const { return hp > 0; }
    void heal() { hp = maxHP; }

    void displayInfo() const override {
        
        std::cout << "Pokemon Card - Name: " << cardName
                  << ", Type: " << pokemonType
                  << ", Evolution Level: " << evolutionLevel
                  << " of the family \"" << familyName
                  << ", HP: " << hp << "\"" << std::endl;
        std::cout << "Attacks:" << std::endl;
        for (size_t i = 0; i < attacks.size(); i++) {
            std::cout << "Attack #" << i << ":" << std::endl;
            std::cout << "Attack cost: " << std::get<0>(attacks[i]) << std::endl;
            std::cout << "Attack current energy storage: " << std::get<1>(attacks[i]) << std::endl;
            std::cout << "Attack description: " << std::get<2>(attacks[i]) << std::endl;
            std::cout << "Attack damage: " << std::get<3>(attacks[i]) << std::endl;
        }
    }
};

#endif
