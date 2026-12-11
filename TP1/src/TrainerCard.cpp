#include <iostream>
#include "../headers/TrainerCard.h"
#include "../headers/PokemonCard.h"

TrainerCard::TrainerCard(std::string _name, std::string _trainerEffect)
    : Card(_name), trainerEffect(_trainerEffect) {}

std::string TrainerCard::getTrainerEffect() const {
    return trainerEffect;
}

void TrainerCard::displayInfo() const {
    std::cout << "Trainer Card - Name: " << cardName
              << ", Effect: " << trainerEffect << std::endl;
}

void TrainerCard::applyEffect(std::vector<PokemonCard*> &actionPokemons) const {
    if (trainerEffect == "heal all your action pokemon") {
        for (PokemonCard *pokemon : actionPokemons) {
            pokemon->heal();
        }
    }
}
