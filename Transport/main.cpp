#include "Transport.h"

int main() {
    Bicycle bike("Giant", 2021, 35, 21);
    Truck truck("Volvo", 2018, 120, 10);
    Plane plane("Boeing", 2015, 900, 60);
    Ship ship("Titanic", 1912, 40, 52310);

    bike.showInfo();
    cout << "-------------------\n";
    truck.showInfo();
    cout << "-------------------\n";
    plane.showInfo();
    cout << "-------------------\n";
    ship.showInfo();

    return 0;
}
