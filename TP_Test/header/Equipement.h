//
// Created by Gabriel on 10/12/2026.
//

#ifndef EQUIPEMENT_H
#define EQUIPEMENT_H
#include "Intervention.h"
#include <string>
#include <vector>
using namespace std;

class Equipement {
private :
    string equipementId;
    string model;
    string site;
    string nextMaintenanceDate;
    int commisioningYear;
    double operatingHours;
    double FailureRatePerYear;
    bool isUnderWarranty;
    vector <Intervention> history;


public :
    Equipement();
    Equipement(string, string, string, string, int, double, double, bool);
    Equipement(Equipement const&);

    void inspect();

    virtual string getType() = 0;

    virtual void printInfo();

    bool operator<(Equipement const& other) const;

    void addIntervention(Intervention);

    Intervention operator[](int index) const;

    double totalDownTime();

    Intervention lastIntervention() const;

    string getEquipmentId();
    void setEquipementId(string);

    string getModel();
    void setModel(string);

    string getSite();
    void setSite(string);

    string getNextMaintenanceDate();
    void setNextMaintenanceDate(string);

    int getCommisioningYear();
    void setCommisioningYear(int);

    double getOperatingHours();
    void setOperatingHours(double);

    double getFailureRatePerYear();
    void setFailureRatePerYear(double);

    bool getisUnderWarranty();
    void setisUnderWarranty(bool);

};

#endif //EQUIPEMENT_H
