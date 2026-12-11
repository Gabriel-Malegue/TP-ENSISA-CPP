#include <iostream>
#include "../headers/PokemonCard.h"

PokemonCard::PokemonCard(std::string _name, std::string _pokemonType, std::string _familyName, int _evolutionLevel, int _hp,
    int _attack1Cost, std::string _attack1Description, int _attack1Damage, int _attack2Cost, std::string _attack2Description, int _attack2Damage)
: Card(_name), pokemonType(_pokemonType), familyName(_familyName), evolutionLevel(_evolutionLevel), maxHP(_hp), hp(_hp) {
    attacks.push_back(std::make_tuple(_attack1Cost, 0, _attack1Description, _attack1Damage));
    attacks.push_back(std::make_tuple(_attack2Cost, 0, _attack2Description, _attack2Damage));
}

void PokemonCard::heal() {
    hp = maxHP;
}

std::string PokemonCard::getName() const {
    return cardName;
}

std::string PokemonCard::getPokemonType() const {
    return pokemonType;
}

const std::vector<std::tuple<int, int, std::string, int>>& PokemonCard::getAttack() const {
    return attacks;
}

void PokemonCard::addEnergy(const std::string& _energyType) {
    _energyType;
    for (auto &attack : attacks) {
        std::get<1>(attack) += 1;
    }
}

void PokemonCard::takeDamage(int _damage) {
    hp -= _damage;
    if (hp < 0) {
        hp = 0;
    }
}

bool PokemonCard::isAlive() const {
    return hp > 0;
}

void PokemonCard::displayInfo() const {
    std::cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType << ", Evolution Level: " << evolutionLevel
              << " of the family " << familyName  << " HP: " << hp << std::endl;
    std::cout << "Attacks:" << std::endl;
    for (std::size_t i = 0; i < attacks.size(); ++i) {
        const auto &attack = attacks[i];
        std::cout << "Attack #" << i << ":" << std::endl;
        std::cout << "Attack cost: " << std::get<0>(attack) << std::endl;
        std::cout << "Attack current energy storage: " << std::get<1>(attack) << std::endl;
        std::cout << "Attack description: " << std::get<2>(attack) << std::endl;
        std::cout << "Attack damage: " << std::get<3>(attack) << std::endl;
    }
}
