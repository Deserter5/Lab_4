#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <string>

class Vehicle {
private:
    std::string brand;
    int year;

public:
    Vehicle(std::string b, int y);
    ~Vehicle();

    void start();
    void showDetails();
};

#endif