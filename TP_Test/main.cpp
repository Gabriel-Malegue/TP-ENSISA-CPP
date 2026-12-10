#include <iostream>
#include "header/Pump.h"
#include "header/Compressor.h"
#include "header/Conveyor.h"
#include "header/Intervnetion.h"

using namespace std;

int main() {
    Pump pump("P1", "ab", "A", "2027-03-15", 2020, 1520.5, 0.12, true, 3);
    Compressor compressor("C1", "bc", "B", "2026-12-20", 2019, 3200.0, 0.25, false, 2);
    Conveyor conveyor("C2", "cd", "B", "2027-01-10", 2021, 800.0, 0.08, true, 25);

    pump.printInfo();
    compressor.printInfo();
    conveyor.printInfo();
    pump.inspect();
    compressor.inspect();
    conveyor.printInfo();

    cout << (pump < compressor ? "Pump 1" : "Compressor 1") << endl;

    Intervention i1("2027-01-10", "Bob1", 30, false);
    Intervention i2("2027-07-10", "Bob2", 15, false);
    Intervention i3("2027-05-10", "Bob3", 50, true);

    pump.addIntervention(i1);
    conveyor.addIntervention(i2);
    pump.addIntervention(i3);

    cout << pump.totalDownTime();
    cout << pump.lastIntervention();

    cout << (i1 < i2 ? "i1 1" : "i2 1") << endl;

    return 0;
}
