// Insertion Sorting...........
#include <iostream>
using namespace std;

void InsetionSort(int arr1[],int n){
    for(int i=1;i<n;i++){ // Time comlexixty = O(n^2)
        int curr = arr1[i] ;
        int prev = i -1 ;
        while(prev>=0 && arr1[prev]>curr){
            arr1[prev+1] = arr1[prev] ;
            prev-- ;
        }
        arr1[prev+1] = curr ; // *Placing the current element in the correct position.
    }
}

void printArray(int arr1[],int n){
    cout << "The Sorted Array IS :  -> " << endl ; 
    for(int i =0;i<n;i++){
        cout << arr1[i] << " " << endl ;
    }
    cout << endl ;
}

int main(){
    cout << "Enter the elemnts need in the array: " ;
    int n ;
    cin >> n ;
    cout << "Enter the array elements: " << endl ;
    int arr1[n] ;
    for(int i = 0;i<n;i++){
        cin >> arr1[i] ;
    }
    InsetionSort(arr1,n) ;
    printArray(arr1,n) ;
    return 0 ;
}