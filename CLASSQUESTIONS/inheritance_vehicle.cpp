// Inheritance example with vehicles
#include <iostream>
using namespace std;
class Vehicle {
    private:
    string brand;
    int year;
    public:
    Vehicle(){
        cout << "Vehicle created with no argument type constructor called" << endl;
    }
};