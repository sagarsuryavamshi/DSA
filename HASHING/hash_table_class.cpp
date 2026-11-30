// Hashing using division method and store elements in a hash table using a class in C++
#include <iostream>
using namespace std ;

class HashTable{
    private:
        int *arr;
        int capacity;
        int size;
    public:
        HashTable(int c){
            capacity = c;
        size = 0;
        arr = new int[capacity];
        for(int i = 0; i < capacity; i++){
            arr[i] = -1;
        }
    }
    void insert(int key){
        if(size == capacity){
            cout << "Hash table is full. Cannot insert key: " << key << endl;
            return;
        }
        int index = key % capacity;
        while(arr[index] != -1){
            index = (index + 1) % capacity; // linear probing
        }
        arr[index] = key;
        size++;
    }
    void display(){
        for(int i = 0; i < capacity; i++){
            if(arr[i] != -1){
                cout << "Index: " << i << " Key: " << arr[i] << endl;
            }
        }
    }
};
int main(){
    HashTable Ht(10);
    Ht.insert(25);
    Ht.insert(30);
    Ht.insert(60);
    Ht.insert(42);
    Ht.insert(60);
    Ht.display();
    return 0;
}   

