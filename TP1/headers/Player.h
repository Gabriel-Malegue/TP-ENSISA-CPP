#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <vector>

#include "Card.h"
#include "PokemonCard.h"

class Player{
    private :
        std::string playerName;
        std::vector<Card*> benchCards;
        std::vector<PokemonCard*> actionCards;

    public :
        Player(std::string _playerName);

        void addCardToBench(Card*);
        void activatePokemonCard(unsigned int);
        void attachEnergyCard(unsigned int, unsigned int);
        void useTrainer(unsigned int);
        void attack(unsigned int, unsigned int, Player&, unsigned int);
        
        void displayBench() const;
        void displayAction() const;
};

#endif
