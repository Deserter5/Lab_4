#include "Motorcycle.h"

Motorcycle::Motorcycle(std::string b, int y, std::string t) : Vehicle(b, y) {
    this->type = t;
}

Motorcycle::~Motorcycle() {
    std::cout << "Destroying motorcycle" << std::endl;
}

void Motorcycle::start() {
    std::cout << "Starting motorcycle" << std::endl;
}

void Motorcycle::showDetails() {
    Vehicle::showDetails();
    std::cout << ", Type: " << type << std::endl;
}