#include "Car.h"
#include "Motorcycle.h"

int main() {
    std::cout << " CREATING 12 CARS" << std::endl;
    Car cars[12] = {
        Car("Toyota", 2020, "Camry"), Car("Honda", 2018, "Civic"),
        Car("Ford", 2022, "Focus"), Car("BMW", 2021, "X5"),
        Car("Audi", 2019, "A6"), Car("Mercedes", 2023, "S-Class"),
        Car("VW", 2017, "Golf"), Car("Nissan", 2020, "Leaf"),
        Car("Mazda", 2021, "CX-5"), Car("Kia", 2022, "Sportage"),
        Car("Hyundai", 2019, "Tucson"), Car("Tesla", 2023, "Model 3")
    };

    for (int i = 0; i < 12; i++) {
        std::cout << "[" << i + 1 << "] ";
        cars[i].start();
        cars[i].showDetails();
    }

    std::cout << "\nCREATING 5 MOTORCYCLES" << std::endl;
    Motorcycle motos[5] = {
        Motorcycle("Yamaha", 2021, "Sport"),
        Motorcycle("Harley", 2019, "Cruiser"),
        Motorcycle("Kawasaki", 2022, "Ninja"),
        Motorcycle("Ducati", 2020, "Panigale"),
        Motorcycle("Suzuki", 2018, "Hayabusa")
    };

    for (int i = 0; i < 5; i++) {
        std::cout << "[" << i + 1 << "] ";
        motos[i].start();
        motos[i].showDetails();
    }

    std::cout << "\nEND OF PROGRAM" << std::endl;
    return 0;
}