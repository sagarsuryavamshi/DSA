#include<iostream>
#include<stack>
using namespace std ;
int main(){
    stack<int> s ;
    s.push(10) ;
    s.push(20) ;
    s.push(30) ;
    s.push(40) ;
    s.push(50) ;
    cout << "Size of the stack is-> " << s.size() << endl ;
    while (!s.empty())
    {
        cout << s.top() << " " ;
        s.pop() ;
    }
    cout << "\nSize of an empty stack-> " << s.size() << endl ; 
    return 0 ;
    
}