//
// Created by Gabriel on 10/12/2026.
//

#ifndef TP_CONVEYOR_H
#define TP_CONVEYOR_H
#include "Equipement.h"
#include <string>
using namespace std;

class Conveyor : public Equipement {
private :
    int beltLenghtM;

public :
    Conveyor(string, string, string, string, int, double, double, bool, int);
    string getType();
    void printInfo();

    int getbeltLenghtM();
    void setbeltLenghtM(int);

};
#endif //CONVEYOR_H
