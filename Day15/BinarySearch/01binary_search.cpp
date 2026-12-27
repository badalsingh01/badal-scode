#include<iostream>
using namespace std;

int binary_search(int arr[], int n , int key) {
    int s  = 0;
    int e = n-1;

    int mid = s+(e-s)/2;

    while(s<=e) {
        if(arr[mid] == key) {
            return mid;
        }
        else if(arr[mid] > key) {
            e = mid-1;
        }
        else {s = mid +1;}
    }
    return -1;
}

int main() {
    int arr[] = {1, 3, 5, 7, 9, 11};
    int n = sizeof(arr)/sizeof(int);

    int key = 15;

    binary_search(arr, n, key) ? cout << "Found" : cout << "Not Found";
    return 0;
}