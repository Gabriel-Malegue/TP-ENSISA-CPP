#include <iostream>
#include <algorithm>
#include "../headers/Player.h"
#include "../headers/EnergyCard.h"
#include "../headers/TrainerCard.h"

Player::Player(std::string _playerName)
: playerName(_playerName) {}

void Player::addCardToBench(Card* card){
    benchCards.push_back(card);
}

void Player::activatePokemonCard(unsigned int id){
    PokemonCard *pokemon = static_cast<PokemonCard*>(benchCards[id]);
    std::cout << playerName << " is activating a Pokemon Card : "<< pokemon->getName() << std::endl;
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + id);
}

void Player::attachEnergyCard(unsigned int id_pokemon, unsigned int id_bench){
    EnergyCard *energy = static_cast<EnergyCard*>(benchCards[id_bench]);
    PokemonCard *pokemon = actionCards[id_pokemon];
    std::cout << playerName << " is attaching Energy Card of type "
              << energy->getEnergyType() << " to the Pokemon "
              << pokemon->getName() << std::endl;
    pokemon->addEnergy(energy->getEnergyType());
    benchCards.erase(benchCards.begin() + id_bench);
}

void Player::useTrainer(unsigned int id_player){
    TrainerCard *trainer = static_cast<TrainerCard*>(benchCards[id_player]);
    std::cout << playerName << " is using the Trainer Card to " << trainer->getTrainerEffect() << std::endl;
    trainer->applyEffect(actionCards);
    benchCards.erase(benchCards.begin() + id_player);
}

void Player::attack(unsigned int id_pokemon, unsigned int id_attack, Player& ennemy_player, unsigned int id_ennemy_pokemon){
    PokemonCard *pokemon = actionCards[id_pokemon];
    PokemonCard *ennemyPokemon = ennemy_player.actionCards[id_ennemy_pokemon];

    const std::vector<std::tuple<int, int, std::string, int>> &attacks = pokemon->getAttack();

    const std::tuple<int, int, std::string, int> &attack = attacks[id_attack];
    int damage = std::get<3>(attack);

    std::cout << playerName << " attacking " << ennemy_player.playerName << "'s Pokemon " << ennemyPokemon->getName()
        << " with the Pokemon " << pokemon->getName() << " with its attack " << std::get<2>(attack) << std::endl;
    std::cout << "Reducing " << damage << " from " << ennemy_player.playerName << "'s Pokemon's HP" << std::endl;

    ennemyPokemon->takeDamage(damage);

    if (ennemyPokemon->isAlive()) {
        std::cout << "Pokemon " << ennemyPokemon->getName() << " is still alive" << std::endl;
    } else {
        std::cout << "Pokemon " << ennemyPokemon->getName() << " is dead" << std::endl;
    }
}

void Player::displayBench() const {
    std::cout << "Bench cards for Player " << playerName << ":" << std::endl;
    for (const Card *card : benchCards) {
        card->displayInfo();
    }
}

void Player::displayAction() const {
    std::cout << "Action cards for Player " << playerName << ":" << std::endl;
    for (const PokemonCard *card : actionCards) {
        card->displayInfo();
    }
}
