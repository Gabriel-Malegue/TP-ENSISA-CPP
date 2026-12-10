//
// Created by Gabriel on 10/12/2026.
//
#include "../header/Equipement.h"
#include "../header/UncatalogedEquipement.h"
#include <string>
#include <iostream>

using namespace std;

UncatalogedEquipement::UncatalogedEquipement(){}


string UncatalogedEquipement::getType() {
    return "Rien";
}

void UncatalogedEquipement::printInfo() {
    cout << "Equipement racheter pas de donné" << endl;

}