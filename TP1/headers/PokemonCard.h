#ifndef POKEMONCARD_H
#define POKEMONCARD_H
#include <string>
#include <vector>
#include <tuple>

#include "Card.h"

class PokemonCard : public Card{
    private :
        std::string pokemonType;
        std::string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;
        std::vector<std::tuple<int, int, std::string, int>> attacks;

    public :
        PokemonCard(std::string _name, std::string _pokemonType, std::string _familyName,
                    int _evolutionLevel, int _hp,
                    int _attack1Cost, std::string _attack1Description, int _attack1Damage,
                    int _attack2Cost, std::string _attack2Description, int _attack2Damage);

        std::string getName() const;
        const std::vector<std::tuple<int, int, std::string, int>>& getAttack() const;
        std::string getPokemonType() const;
        void addEnergy(const std::string& _energyType);
        void takeDamage(int _damage);
        bool isAlive() const;
        void displayInfo() const override;
        void heal();
};

#endif
