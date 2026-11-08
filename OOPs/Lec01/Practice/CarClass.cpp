#include<iostream>
using namespace std;

class Car{
    string model;
    int year;
    double fuelLevel;
    int speed;
    bool isRunning;

    public:
    // Constructor 
    Car(string carModel, int carYear, double initialFuel, int currentSpeed = 0) {
        model = carModel;
        year = carYear;
        fuelLevel = initialFuel;
        speed = currentSpeed;
        isRunning = false; 
    }

    // 1. Start Engine Method
    void startEngine() {
        if (isRunning) {
            cout << model << ": Engine is already running." << endl;
            return;
        }
        if (fuelLevel <= 0) {
            cout << model << ": Cannot start. Out of fuel!" << endl;
            return;
        }
        isRunning = true;
        cout << model << ": Engine started. Vroom!" << endl;
    }

    
    void stopEngine() {
        if (!isRunning) {
            cout << model << ": Engine is already stopped." << endl;
            return;
        }
        isRunning = false;
        speed = 0; 
        cout << model << ": Engine stopped successfully." << endl;
    }

    // 3. Accelerate Method 
    void accelerate(int amount) {
        if (!isRunning) {
            cout << model << ": Cannot accelerate! Start the engine first." << endl;
            return;
        }
        if (fuelLevel <= 0) {
            cout << model << ": Cannot accelerate. Out of fuel!" << endl;
            stopEngine();
            return;
        }
        if (amount < 0) {
            cout << model << ": Invalid acceleration amount!" << endl;
            return;
        }

        speed += amount;
        fuelLevel -= (amount * 0.05);
        if (fuelLevel < 0) fuelLevel = 0;

        cout << model << ": Accelerated by " << amount << " km/h. Current Speed: " << speed << " km/h." << endl;
    }

    // 4. Brake Method 
    void brake(int amount) {
        if (amount < 0) {
            cout << model << ": Invalid brake amount!" << endl;
            return;
        }

        speed -= amount;
        if (speed < 0) {
            speed = 0; 
        }
        cout << model << ": Applied brakes. Current Speed: " << speed << " km/h." << endl;
    }

    // 5. Refuel Method 
    void refuel(double amount) {
        if (amount <= 0) {
            cout << model << ": Invalid fuel amount!" << endl;
            return;
        }

        fuelLevel += amount;
        if (fuelLevel > 100.0) {
            fuelLevel = 100.0; 
            cout << model << ": Fuel tank topped off to 100%." << endl;
        } else {
            cout << model << ": Added " << amount << " units of fuel. Current Fuel: " << fuelLevel << "%" << endl;
        }
    }

    // 6. Print Status Method
    void printStatus() {
        cout << "\n--- Car Status ---" << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
        cout << "Engine: " << (isRunning ? "Running" : "Stopped") << endl;
        cout << "Current Speed: " << speed << " km/h" << endl;
        cout << "Fuel Level: " << fuelLevel << "%" << endl;
        cout << "------------------" << endl;
    }
};

int main() {
   
    Car myCar("Thar", 2024, 45.0);

    myCar.printStatus();

    myCar.accelerate(20);

    myCar.startEngine();
    myCar.accelerate(40);
    myCar.accelerate(30);
    
    myCar.brake(50);
    myCar.stopEngine();

    myCar.refuel(30.0);
    myCar.printStatus();

    return 0;
}

