#include <iostream>
#include "../headers/EnergyCard.h"

EnergyCard::EnergyCard(std::string _energyType)
: Card("Energy"), energyType(_energyType) {}

std::string EnergyCard::getEnergyType() const {
    return energyType;
}

void EnergyCard::displayInfo() const {
    std::cout << "Energy Card - Name: " << cardName
              << ", Type: " << energyType << std::endl;
}
