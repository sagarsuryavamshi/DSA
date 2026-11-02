// Selection Sorting...........
#include <iostream>
using namespace std;

void seletionSort(int arr1[],int n){ // Time comlexixty = O(n^2)
    for(int i =0;i<n-1;i++){
        int smallestIndex = i ; // Unsorted part starting..
        for(int j=i+1;j<n;j++){
            if(arr1[j]< arr1[smallestIndex]){
                smallestIndex = j ;
            }
        }
        swap(arr1[i],arr1[smallestIndex]) ;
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
    seletionSort(arr1,n) ;
    printArray(arr1,n) ;
    return 0 ;
}
