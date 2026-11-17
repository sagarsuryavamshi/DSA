#include <iostream>
#include <vector>
using namespace std;
class Stack{
    vector<int> v; // creatinf a vector v
    public:

    void push(int val){ // time complexixty O(1). 
        v.push_back(val);
    }

    void pop(){ // time complexixty O(1).
        v.pop_back();
    }

    int top() { // time complexixty O(1).
        return v[v.size()-1];
    }
    
    bool empty(){
        return v.size() == 0;
    }
}; 
int main(){
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }

    return 0;
}