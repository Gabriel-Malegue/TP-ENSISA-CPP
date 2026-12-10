//
// Created by Gabriel on 10/12/2026.
//

#include "../header/Equipement.h"
#include "../header/Compressor.h"
#include <string>
#include <iostream>

using namespace std;

Compressor::Compressor(string _id, string _model, string _site, string _next, int _com, double _opH, double _fail, bool _warranty, int _stgCount)
:Equipement(_id, _model, _site, _next, _com, _opH, _fail, _warranty), stageCount(_stgCount){}


string Compressor::getType() {
    return "Compressor";
}

void Compressor::printInfo() {
    cout << getType() << " :" << endl;
    cout << "Equipement id : " << getEquipmentId() << endl;
    cout << "Model : " << getModel() << endl;
    cout << "Site : " << getSite() << endl;
    cout << "Next Maintenance : " << getNextMaintenanceDate() << endl;
    cout << "Commissed in : " << getCommisioningYear() << endl;
    cout << "Operating hours : " << getOperatingHours() << endl;
    cout << "Failure rate : " << getFailureRatePerYear() << endl;
    cout << "Under warranty : " << (getisUnderWarranty() ? "yes" : "no") << endl;
    cout << "Compressor stage : " << stageCount << endl;
}

int Compressor::getstageCount() {
    return stageCount;
}

void Compressor::setstageCount(int _com) {
    stageCount = _com;
}