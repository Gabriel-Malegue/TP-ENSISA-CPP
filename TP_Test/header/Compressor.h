//
// Created by Gabriel on 10/12/2026.
//

#ifndef COMPRESSOR_H
#define COMPRESSOR_H
#include "Equipement.h"
#include <string>
using namespace std;

class Compressor : public Equipement {
private :
    int stageCount;

public :
    Compressor(string, string, string, string, int, double, double, bool, int);
    string getType();
    void printInfo();

    int getstageCount();
    void setstageCount(int);

};
#endif //COMPRESSOR_H
