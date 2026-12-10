//
// Created by Gabriel on 10/12/2026.
//

#ifndef INTERVENTION_H
#define INTERVENTION_H
#include <string>
using namespace std;

class Intervention {
private :
    string date;
    string technician;
    double durationHours;
    bool isCurative;

public :
    Intervention();
    Intervention(string, string, double, bool);

    bool operator<(Intervention const& other) const;

    bool operator<<(Equipement const& other) const;

    string getdate();
    void setdate(string);

    string gettechnician();
    void settechnician(string);

    double getdurationHours();
    void setdurationHours(double);

    bool getisCurative();
    void setisCurative(bool);
};

#endif //INTERVENTION_H
