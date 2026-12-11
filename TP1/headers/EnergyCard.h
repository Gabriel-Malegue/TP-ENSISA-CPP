#ifndef ENERGYCARD_H
#define ENERGYCARD_H
#include <string>

#include "Card.h"

class EnergyCard : public Card{
    private :
        std::string energyType;

    public :
        EnergyCard(std::string _energyType);

        std::string getEnergyType() const;
        void displayInfo() const override;
};

#endif
