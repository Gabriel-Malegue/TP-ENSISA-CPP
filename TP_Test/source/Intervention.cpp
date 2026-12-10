//
// Created by Gabriel on 10/12/2026.
//

#include "../header/Intervention.h"

#include <iostream>
#include <string>
using namespace std;

Intervention::Intervention(){}

Intervention::Intervention(string _date, string _tech, double _h, bool _curr)
: date(_date), technician(_tech), durationHours(_h), isCurative(_curr) {}

bool Intervention::operator<(Intervention const& other) const {
    return date < other.date;
}

string Intervention::getdate() {
    return date;
}

void Intervention::setdate(string _id) {
    date = _id;
}

string Intervention::gettechnician() {
    return technician;
}

void Intervention::settechnician(string _id) {
    technician = _id;
}

double Intervention::getdurationHours() {
    return durationHours;
}

void Intervention::setdurationHours(double _Fail) {
    durationHours = _Fail;
}

bool Intervention::getisUnderWarranty() {
    return isCurative;
}

void Intervention::setisUnderWarranty(bool _warranty) {
    isCurative = _warranty;
}