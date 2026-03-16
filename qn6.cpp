#include <iostream>

using namespace std;

class Device {

    protected:
        string brand, model;
        
    public:
        Device () {}
        Device(string b, string m) : brand(b), model(m) {}

        void Display(){
            cout << "Brand: " << brand << "\nModel: " << model << endl;
        }

};

class Smartphone : virtual public Device {

    protected:
        int slot;
    
    public:
        Smartphone(int s) : slot(s) {}

        void Display(){
            cout << "Sim Slots Available: " << slot << endl;
        }

};

class Tablet : virtual public Device {

    protected:
        string stylus;
    
    public:
        Tablet(string s) : stylus(s) {}

        void Display(){
            cout << "Stylus Available: " << stylus << endl;
        }

};

class Hybrid : public Smartphone , public Tablet {

    public:
        Hybrid(string b, string m, int s, string st) : Device(b, m) , Smartphone(s), Tablet(st) {}

        void Display(){
            Device::Display();
            Smartphone::Display();
            Tablet::Display();
        }

};

int main(){

    Hybrid H1("Dell", "AM261", 2, "YES");
    H1.Display();

    return 0;
}