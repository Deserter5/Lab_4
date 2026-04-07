#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
private:
    std::string model;

public:
    Car(std::string b, int y, std::string m);
    ~Car();

    void start();
    void showDetails();
};

#endif