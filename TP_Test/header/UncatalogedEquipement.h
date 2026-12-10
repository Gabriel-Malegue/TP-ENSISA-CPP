//
// Created by Gabriel on 10/12/2026.
//

#ifndef UNCATALOGEDEQUIPEMENT_H
#define UNCATALOGEDEQUIPEMENT_H
#include "Equipement.h"
#include <string>
using namespace std;

class UncatalogedEquipement : public Equipement {
public :
    UncatalogedEquipement();
    string getType();
    void printInfo();

};
#endif //UNCATALOGEDEQUIPEMENT_H
