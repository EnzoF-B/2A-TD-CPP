#ifndef CARD_H
#define CARD_H

#include <string>

class Card {
protected:
    std::string cardName;
public:
    Card(const std::string& name) : cardName(name) {}
    virtual ~Card() {} 
    const std::string& getCardName() const { return cardName; }
    virtual void displayInfo() const = 0;  
};

#endif
