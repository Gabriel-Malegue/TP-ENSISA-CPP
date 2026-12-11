#ifndef TRAINERCARD_H
#define TRAINERCARD_H
#include <string>
#include <vector>

#include "Card.h"

class PokemonCard;

class TrainerCard : public Card{
    private :
        std::string trainerEffect;

    public :
        TrainerCard(std::string _name, std::string _trainerEffect);

        std::string getTrainerEffect() const;
        void displayInfo() const override;
        void applyEffect(std::vector<PokemonCard*> &actionPokemons) const;
};

#endif
