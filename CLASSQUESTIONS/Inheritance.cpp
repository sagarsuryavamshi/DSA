// Inheritance in the class hierarchy
#include <iostream>
using namespace std;
class Animal {
    protected:
    string name;
    int age;
    public:
    Animal(){
        cout<< "Animal created no argument type constructor called" << endl;
    }
    Animal(string n, int a) : name(n), age(a) {
        cout << "Animal created with name and age" << endl;
    }
    
};