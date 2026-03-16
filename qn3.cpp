#include <iostream>

using namespace std;

class Position{

    protected:
        int x, y, z;

    public:
        Position(int x, int y, int z) : x(x) , y(y) , z(z) {}

        void Display(){
            cout << "Position in 3D Space: \n" << "x-axis: " << x
             << "\ny-axis: " << y << "\nz-axis: " << z << endl;
        }

};

class Health{

    protected:
        int health;
    
    public:
        Health(int h) : health(h) {}

        void Display() {
            cout << "Health : " << health << endl;
        }

};

class Character: public Position, public Health {

    public:
        Character(int x, int y, int z, int h) : Position(x, y, z) , Health(h) {}

        void Display(){
            Position::Display();
            Health::Display();  
        }

};

int main(){
    
    Character C(0,0,0,100);
    C.Display();

    return 0;
}