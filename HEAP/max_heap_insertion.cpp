#include <iostream>
#include <algorithm> 
using namespace std;
using namespace std;
class MaxHeap{
    int arr[1000]; // Pointer to the array that will hold the heap elements
    int size; // Current number of elements in the heap
public:
    MaxHeap(){
        size = 0; // Initialize the size of the heap to 0
    }
    void insert(int value){
        if(size == 1000){
            cout << "Heap is full. Cannot insert new element." << endl;
            return; // If the heap is full, do not insert the new element
        }
        arr[size] = value; // Insert the new value at the end of the heap
        size++; // Increase the size of the heap

        // Bubble up the newly added element to maintain the max-heap property
        int i=size - 1; // Start from the last element
        while(i>0 && arr[i] > arr[(i - 1) / 2]){ // While the current element is greater than its parent
            swap(arr[i], arr[(i - 1) / 2]); // Swap the current element with its parent
            i = (i - 1) / 2; // Move up to the parent's index
        }
    }
    int peek(){ // Function to return the top element of the heap
        if(size == 0){
            cout << "Heap is empty. No top element." << endl;
            return -1; // If the heap is empty, return -1
        }
        return arr[0]; // Return the top element of the heap
    }
    bool isFull(){
        return size == 1000; // Check if the heap is full
    }
    bool isEmpty(){
        return size == 0; // Check if the heap is empty
    }

};
int main(){
    MaxHeap *h = new MaxHeap(); // Create a new MaxHeap object
    cout<<"Top element-> "<<h->peek()<<endl; // Print the top element of the heap
    h->insert(10); // Insert elements into the heap
    cout<<"Top element-> "<<h->peek()<<endl; // Print the top element of the heap
    h->insert(30);
    cout<<"Top element-> "<<h->peek()<<endl; 
    h->insert(20);
    cout<<"Top element-> "<<h->peek()<<endl; 
    h->insert(60);
    cout<<"Top element-> "<<h->peek()<<endl; 
    h->insert(50);
    cout<<"Top element-> "<<h->peek()<<endl; 
    h->insert(100);
    cout<<"Top element-> "<<h->peek()<<endl; 
    delete h; // Free the memory allocated for the MaxHeap object
    h = nullptr; // Set the pointer to nullptr to avoid dangling pointer
    return 0;
}