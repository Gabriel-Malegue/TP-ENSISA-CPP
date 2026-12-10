//
// Created by Gabriel on 10/12/2026.
//

#include "../header/Equipement.h"
#include "../header/Conveyor.h"
#include <string>
#include <iostream>

using namespace std;

Conveyor::Conveyor(string _id, string _model, string _site, string _next, int _com, double _opH, double _fail, bool _warranty, int _beltLenght)
:Equipement(_id, _model, _site, _next, _com, _opH, _fail, _warranty), beltLenghtM(_beltLenght){}


string Conveyor::getType() {
    return "Conveyor";
}

void Conveyor::printInfo() {
    cout << getType() << " :" << endl;
    cout << "Equipement id : " << getEquipmentId() << endl;
    cout << "Model : " << getModel() << endl;
    cout << "Site : " << getSite() << endl;
    cout << "Next Maintenance : " << getNextMaintenanceDate() << endl;
    cout << "Commissed in : " << getCommisioningYear() << endl;
    cout << "Operating hours : " << getOperatingHours() << endl;
    cout << "Failure rate : " << getFailureRatePerYear() << endl;
    cout << "Under warranty : " << (getisUnderWarranty() ? "yes" : "no") << endl;
    cout << "Belt length : " << beltLenghtM << " m" << endl;
}

int Conveyor::getbeltLenghtM() {
    return beltLenghtM;
}

void Conveyor::setbeltLenghtM(int _com) {
    beltLenghtM = _com;
}
