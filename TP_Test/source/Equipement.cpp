#include "../header/Equipement.h"
#include "../header/Intervention.h"

#include <iostream>
#include <string>

using namespace std;

Equipement::Equipement(){}

Equipement::Equipement(string _id, string _model, string _site, string _next, int _com, double _opH, double _Fail, bool _warranty)
: equipementId(_id), model(_model), site(_site), nextMaintenanceDate(_next), commisioningYear(_com), operatingHours(_opH),
FailureRatePerYear(_Fail),isUnderWarranty(_warranty) {}

Equipement::Equipement(Equipement const& other)
: equipementId(other.equipementId), model(other.model), site(other.site),
nextMaintenanceDate(other.nextMaintenanceDate),
commisioningYear(other.commisioningYear),
operatingHours(other.operatingHours),
FailureRatePerYear(other.FailureRatePerYear),
isUnderWarranty(other.isUnderWarranty) {}

void Equipement::inspect() {
    if (isUnderWarranty) {
        cout << "Equipement " << equipementId << " is under warranty" << endl;
    } else {
        cout << "Inspecting " << equipementId << " after " << operatingHours << " h" << endl;
    }
}

void Equipement::printInfo() {
    cout << getType() << " :" << endl;
    cout << "Equipement id : " << equipementId << endl;
    cout << "Model : " << model << endl;
    cout << "Site : " << site << endl;
    cout << "Next Maintenance : " << nextMaintenanceDate << endl;
    cout << "Commissed in : " << commisioningYear << endl;
    cout << "Operating hours : " << operatingHours << endl;
    cout << "Failure rate : " << FailureRatePerYear << endl;
    cout << "Under warranty : " << (isUnderWarranty ? "yes" : "no") << endl;
}

bool Equipement::operator<(Equipement const& other) const {
    return nextMaintenanceDate < other.nextMaintenanceDate;
}

void Equipement::addIntervention(Intervention _intervention) {
    history.push_back(_intervention);
}

Intervention Equipement::operator[](int idx) const {
    return history[idx];
}

double Equipement::totalDownTime() {
    double total = 0;
    for (Intervention const& intervention : history) {
        total += intervention.getdurationHours();
    }
    return total;
}

Intervention Equipement::lastIntervention() const {
    Intervention last;
    for (Intervention const& intervention : history) {
        if (last < intervention) {
            last = intervention;
        }
    }
    return last;
}

string Equipement::getEquipmentId() {
    return equipementId;
}

void Equipement::setEquipementId(string _id) {
    equipementId = _id;
}

string Equipement::getModel() {
    return model;
}

void Equipement::setModel(string _model) {
    model = _model;
}

string Equipement::getSite() {
    return site;
}

void Equipement::setSite(string _site) {
    site = _site;
}

string Equipement::getNextMaintenanceDate() {
    return nextMaintenanceDate;
}

void Equipement::setNextMaintenanceDate(string _next) {
    nextMaintenanceDate = _next;
}

int Equipement::getCommisioningYear() {
    return commisioningYear;
}

void Equipement::setCommisioningYear(int _com) {
    commisioningYear = _com;
}

double Equipement::getOperatingHours() {
    return operatingHours;
}

void Equipement::setOperatingHours(double _opH) {
    operatingHours = _opH;
}

double Equipement::getFailureRatePerYear() {
    return FailureRatePerYear;
}

void Equipement::setFailureRatePerYear(double _Fail) {
    FailureRatePerYear = _Fail;
}

bool Equipement::getisUnderWarranty() {
    return isUnderWarranty;
}

void Equipement::setisUnderWarranty(bool _warranty) {
    isUnderWarranty = _warranty;
}
