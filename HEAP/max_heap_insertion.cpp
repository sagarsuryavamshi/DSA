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

// INSERTION IN MAX HEAP
        // Bubble up the newly added element to maintain the max-heap property
        int i=size - 1; // Start from the last element
        while(i>0 && arr[i] > arr[(i - 1) / 2]){ // While the current element is greater than its parent
            swap(arr[i], arr[(i - 1) / 2]); // Swap the current element with its parent
            i = (i - 1) / 2; // Move up to the parent's index
        }
    }

// DELETION IN MAX HEAP
    void deleteElement(){
        if(isEmpty()){
            cout << "Heap is empty. Cannot delete element." << endl;
            return; // If the heap is empty, do not delete any element
        }
        arr[0] = arr[size - 1]; // Replace the root of the heap with the last element
        size--; // Decrease the size of the heap   
        // Bubble down the new root to maintain the max-heap property
        int i = 0; // Start from the root
        int largest ;
        int left ;
        int right ;
        while(i<size){
            largest = i; // Assume the current index is the largest
            left = 2 * i + 1; // Calculate the index of the left child
            right = 2 * i + 2; // Calculate the index of the right child
            if(left<size && arr[left]>arr[largest]){ // If the left child is larger than the current largest
                largest = left; // Update the largest index to the left child
            }
            if(right<size && arr[right]>arr[largest]){ // If the right child is larger than the current largest
                largest = right; // Update the largest index to the right child
            }
            if(largest == i){ // If the largest index is still the current index, the max-heap property is satisfied
                break; // Exit the loop
            }
            swap(arr[i], arr[largest]); // Swap the current element with the largest child
            i = largest; // Move down to the largest child's index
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