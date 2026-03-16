#include <iostream>

using namespace std;

class Vehicle{

    protected:
        string make, model;
        int year;

    public:
        Vehicle(string make, string model, int year) : make(make), model(model), year(year) {}

        void Display(){
                cout << "Make: " << make << "\nModel: " << model << "\nYear: " << year << endl;
        }

};

class Car : public Vehicle {

    protected:
        int door;
        string fuel;

    public: 
        Car(string make, string model, int year, int door, string fuel) :
        Vehicle(make, model, year) , door(door), fuel(fuel) {}

        void Display(){
            Vehicle :: Display();
            cout << "Number of doors: " << door << "\nFuel Efficiency: " << fuel << endl;
        }

};

class ElectricCar : public Car {

    private:
        int battery;

    public:
        ElectricCar(string make, string model, int y, int d, string f, int b)
         : Car(make, model, y, d, f) , battery(b) {} 

        void Display(){
            Car :: Display();
            cout << "Battery Life: " << battery  << " hours"<< endl; 
        }

};

int main(){

    ElectricCar C1("Tesla", "Model S", 2020, 4, "No Fuel, Only Electrons", 10);
    C1.Display();

    return 0;
}
