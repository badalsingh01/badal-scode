#include<iostream>
using namespace std;

int binary_search(int  arr[], int n , int key) {
    int s = 0; 
    int e= n-1;
    

    while(s<=e) {
        int mid = s + (e-s)/2;
        if(arr[mid] == key) {
            return mid;
        }
        else if(arr[mid] > key) {
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }
    return -1;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(int);
    int key = 4;

    int index = binary_search(arr, n, key);
    cout << "Element found at index: " << index << endl;

    return 0;
}