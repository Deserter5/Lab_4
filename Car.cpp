#include "Car.h"

Car::Car(std::string b, int y, std::string m) : Vehicle(b, y) {
    this->model = m;
}

Car::~Car() {
    std::cout << "Destroying car" << std::endl;
}

void Car::start() {
    std::cout << "Starting car" << std::endl;
}

void Car::showDetails() {
    Vehicle::showDetails(); 
    std::cout << ", Model: " << model << std::endl;
}