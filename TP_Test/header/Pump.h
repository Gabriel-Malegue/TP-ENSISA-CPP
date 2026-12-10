//
// Created by Gabriel on 10/12/2026.
//

#ifndef PUMP_H
#define PUMP_H
#include "Equipement.h"
#include <string>
using namespace std;

class Pump : public Equipement {
private :
    int impellerCount;

public :
    Pump(string, string, string, string, int, double, double, bool, int);
    string getType();
    void printInfo();

    int getimpellerCount();
    void setimpellerCount(int);

};

#endif //PUMP_H
