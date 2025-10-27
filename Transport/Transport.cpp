#include "Transport.h"

Transport::Transport() {
    brand = "Unknown";
    year = 0;
    maxSpeed = 0.0;
}

Transport::Transport(const string& b) {
    brand = b;
    year = 0;
    maxSpeed = 0.0;
}

Transport::Transport(const string& b, int y) {
    brand = b;
    year = y;
    maxSpeed = 0.0;
}

Transport::Transport(const string& b, int y, double s) {
    brand = b;
    year = y;
    maxSpeed = s;
}

void Transport::showInfo() const {
    cout << "Brand: " << brand << ", Year: " << year << ", Max Speed: " << maxSpeed << " km/h" << endl;
}

Bicycle::Bicycle() {
    brand = "Unknown";
    year = 0;
    maxSpeed = 0.0;
    gears = 1;
}

Bicycle::Bicycle(const string& b, int y, double s, int g) {
    brand = b;
    year = y;
    maxSpeed = s;
    gears = g;
}

void Bicycle::showInfo() const {
    cout << "Bicycle -> ";
    Transport::showInfo();
    cout << "Gears: " << gears << endl;
}

Truck::Truck() {
    brand = "Unknown";
    year = 0;
    maxSpeed = 0.0;
    loadCapacity = 0.0;
}

Truck::Truck(const string& b, int y, double s, double l) {
    brand = b;
    year = y;
    maxSpeed = s;
    loadCapacity = l;
}

void Truck::showInfo() const {
    cout << "Truck -> ";
    Transport::showInfo();
    cout << "Load Capacity: " << loadCapacity << " tons" << endl;
}

Plane::Plane() {
    brand = "Unknown";
    year = 0;
    maxSpeed = 0.0;
    wingspan = 0.0;
}

Plane::Plane(const string& b, int y, double s, double w) {
    brand = b;
    year = y;
    maxSpeed = s;
    wingspan = w;
}

void Plane::showInfo() const {
    cout << "Plane -> ";
    Transport::showInfo();
    cout << "Wingspan: " << wingspan << " m" << endl;
}

Ship::Ship() {
    brand = "Unknown";
    year = 0;
    maxSpeed = 0.0;
    displacement = 0.0;
}

Ship::Ship(const string& b, int y, double s, double d) {
    brand = b;
    year = y;
    maxSpeed = s;
    displacement = d;
}

void Ship::showInfo() const {
    cout << "Ship -> ";
    Transport::showInfo();
    cout << "Displacement: " << displacement << " tons" << endl;
}
