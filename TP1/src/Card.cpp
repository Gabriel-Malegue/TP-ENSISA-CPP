#include "../headers/Card.h"

Card::Card(std::string _name) : cardName(_name) {}

Card::~Card() {}

void Card::setName(std::string _name) {
    cardName = _name;
}

std::string Card::getName() const {
    return cardName;
}
