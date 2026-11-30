// C++ program to demonstrate the
// implementation of hash table using class division method
#include <iostream>
using namespace std;

class HashTable {
    int* arr; // array to store the hash table
    int capacity; // maximum number of elements in the hash table
    int size; // current number of elements in the hash table
public:
    HashTable(int c) { // constructor to initialize the hash table
        capacity = c;
        size = 0;
        arr = new int[capacity]; // dynamically allocate memory for the array
        for (int i = 0; i < capacity; i++) {
            arr[i] = -1; // initialize all elements to -1 (indicating empty slots)
        }
    } 
};