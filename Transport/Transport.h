#pragma once
#include <iostream>
#include <string>
using namespace std;

class Transport {
protected:
    string brand;
    int year;
    double maxSpeed;

public:
    Transport();
    Transport(const string& b);
    Transport(const string& b, int y);
    Transport(const string& b, int y, double s);

    virtual void showInfo() const;
    virtual ~Transport() {}
};

class Bicycle : public Transport {
private:
    int gears;

public:
    Bicycle();
    Bicycle(const string& b, int y, double s, int g);
    void showInfo() const override;
};

class Truck : public Transport {
private:
    double loadCapacity;

public:
    Truck();
    Truck(const string& b, int y, double s, double l);
    void showInfo() const override;
};

class Plane : public Transport {
private:
    double wingspan;

public:
    Plane();
    Plane(const string& b, int y, double s, double w);
    void showInfo() const override;
};

class Ship : public Transport {
private:
    double displacement;

public:
    Ship();
    Ship(const string& b, int y, double s, double d);
    void showInfo() const override;
};
