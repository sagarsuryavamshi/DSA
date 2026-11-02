// Bubble Sorting...........
#include <iostream>
using namespace std;

void buubleSort(int arr1[],int n){
       for(int i = 0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr1[j] > arr1[j+1]){
                swap(arr1[j], arr1[j+1]) ;
            }
        }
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
    buubleSort(arr1,n) ;
    printArray(arr1,n) ;
    return 0 ;
}