#include<iostream>
#include<vector> 
using namespace std;
int main(){
    // vector<int> vect = {1,2,3,4}; // defining vector
    // vector<int> vector ; // empty vector
    vector<int> vec(5,0) ; // VECTOR INITIALIZATION WITH ALL 5 IDEX's WITH Os
    vector<char> alb = {'a','b','c','d','e'} ;

    // FOR EACH LOOP...
    for(int i : vec){     
        cout << i << endl ;
    }
    for(char val : alb){    
        cout << val << endl;
    }

    // SIZE Function
    cout << "size = " << vec.size() << endl ;

    // PUSH_BACK 
    vector<int> push = {1,2,3,4,5,6,7};
    cout << "size = " << push.size() << endl ;
    push.push_back(25) ;
    push.push_back(35) ;
    cout << "size = " << push.size() << endl ;
    for(int i : push){     
        cout << i << endl ;
    }

    // POP_BACK 
    vector<int> pop = {1,2,3,4,5,6};
    pop.pop_back() ;
    for(int i : pop){     
        cout << i << endl ;
    }

    // FRONT and BACK 
    cout << "front = " << pop.front() << endl ;
    cout << "back = " << pop.back() << endl ;
    
    // at function "USED TO ACCESS val At Particular Index"
    cout << "val at index 3 = " << pop.at(3) << endl ;
    cout << "val at index 2 = " << pop.at(2) << endl ;

    // checking size and capacity 
    vector<int> test ;
    
    test.push_back(10);
    test.push_back(20) ;
    test.push_back(30) ;
    test.push_back(40) ;
    test.push_back(50) ;
    
    cout << "size of test vector = " << test.size() << endl ;
    cout << "capacity of test vector = " << test.capacity() << endl ;
    return 0 ; 
} 