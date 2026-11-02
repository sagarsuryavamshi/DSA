// Operator overloading
#include <iostream>
using namespace std;
class weight {
    int kg;
    int g;
    public:
    weight() : kg(10), g(5000) {}
    void display() {
        cout << "Weight: " << kg << " kg and " << g << " g" << endl;
    }
    weight operator+(const weight &w) {
        weight temp;
        temp.kg = this->kg + w.kg;
        temp.g = this->g + w.g;
        if (temp.g >= 1000) {
            temp.kg += temp.g / 1000;
            temp.g = temp.g % 1000;
        }
        return temp;
    }
    weight operator-(const weight &w) {
        weight temp;
        temp.kg = this->kg- w.kg;
        temp.g = this->g - w.g;
        if(temp.g < 0) {
            temp.kg -= 1;
            temp.g += 1000;
        }
        return temp;
    }
};
int main() {
    weight w1, w2, w3;
    w3.display();
    w1.display();
    w2.display();
    w3 = w1 + w2;
    w3.display();
    return 0;
}