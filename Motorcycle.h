#ifndef MOTORCYCLE_H
#define MOTORCYCLE_H

#include "Vehicle.h"

class Motorcycle : public Vehicle {
private:
    std::string type;

public:
    Motorcycle(std::string b, int y, std::string t);
    ~Motorcycle();

    void start();
    void showDetails();
};

#endif