// Binary Search using Recursion....
#include <iostream>
using namespace std;
int binarySearch(int arr[], int left, int right, int search) {
    if (left > right) {
        return -1; // Element not found
    }
    int mid = left + (right - left) / 2;
    if (arr[mid] == search) {
        return mid; // Element found at mid
    }
    if (arr[mid] > search) {
        return binarySearch(arr, left, mid - 1, search);
    } else {
        return binarySearch(arr, mid + 1, right, search);
    }
}

int main() {
    int n;
    cout << "Enter the size of the array : ";
    cin >> n;
    int arr[n];
    for(int i= 0;i<n;i++){
        cout << "Enter the value of arr[" << i << "] : ";
        cin >> arr[i];
    }
    int search ;
    cout << "Enter the element to search : ";
    cin >> search;
    int result = binarySearch(arr, 0, n - 1, search);
    if (result != -1) {
        cout << "Element found at index " << result << endl;
    } else {
        cout << "Element not found" << endl;
    }
    return 0;
}