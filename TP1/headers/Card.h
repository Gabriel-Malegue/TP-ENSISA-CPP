#ifndef CARD_H
#define CARD_H
#include <string>

class Card{
    protected :
        std::string cardName;

    public :
        Card(std::string _name);
        virtual ~Card();
        void setName(std::string);
        std::string getName() const;
        virtual void displayInfo() const = 0;
};

#endif
