#include "Vehicle.h"

Vehicle::Vehicle(std::string b, int y) {
    this->brand = b;
    this->year = y;
}

Vehicle::~Vehicle() {
    std::cout << "Destroying vehicle" << std::endl;
}

void Vehicle::start() {
    std::cout << "Starting vehicle" << std::endl;
}

void Vehicle::showDetails() {
    std::cout << "Brand: " << brand << ", Year: " << year;
}