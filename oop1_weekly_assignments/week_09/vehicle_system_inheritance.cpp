#include <iostream>
#include <string>

using namespace std;

class Vehicle {
protected:
    string brand;
    int yearOfManufacture;

public:
    void inputVehicle() {
        cout << "Enter vehicle brand: ";
        getline(cin, brand);

        cout << "Enter year of manufacture: ";
        cin >> yearOfManufacture;
    }

    void displayVehicle() const {
        cout << "Brand              : " << brand << '\n';
        cout << "Year of Manufacture: " << yearOfManufacture << '\n';
    }
};

class Car : public Vehicle {
private:
    int numberOfDoors;
    double engineCapacity;

public:
    void inputCar() {
        inputVehicle();

        cout << "Enter number of doors: ";
        cin >> numberOfDoors;

        cout << "Enter engine capacity in CC: ";
        cin >> engineCapacity;
    }

    void displayCar() const {
        cout << "\n===== CAR DETAILS =====\n";
        displayVehicle();
        cout << "Number of Doors    : " << numberOfDoors << '\n';
        cout << "Engine Capacity    : " << engineCapacity << " CC\n";
    }
};

int main() {
    Car car;

    car.inputCar();
    car.displayCar();

    return 0;
}
