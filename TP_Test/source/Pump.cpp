//
// Created by Gabriel on 10/12/2026.
//

#include "../header/Equipement.h"
#include "../header/Pump.h"
#include <string>
#include <iostream>

using namespace std;

Pump::Pump(string _id, string _model, string _site, string _next, int _com, double _opH, double _fail, bool _warranty, int _impCount)
:Equipement(_id, _model, _site, _next, _com, _opH, _fail, _warranty), impellerCount(_impCount){}


string Pump::getType() {
    return "Pump";
}

void Pump::printInfo() {
    cout << getType() << " :" << endl;
    cout << "Equipement id : " << getEquipmentId() << endl;
    cout << "Model : " << getModel() << endl;
    cout << "Site : " << getSite() << endl;
    cout << "Next Maintenance : " << getNextMaintenanceDate() << endl;
    cout << "Commissed in : " << getCommisioningYear() << endl;
    cout << "Operating hours : " << getOperatingHours() << endl;
    cout << "Failure rate : " << getFailureRatePerYear() << endl;
    cout << "Under warranty : " << (getisUnderWarranty() ? "yes" : "no") << endl;
    cout << "Impellers : " << impellerCount << endl;
}

int Pump::getCommisioningYear() {
    return impellerCount;
}

void Pump::setimpellerCount(int _com) {
    impellerCount = _com;
}

