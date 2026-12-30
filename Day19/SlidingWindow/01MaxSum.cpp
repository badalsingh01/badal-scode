#include<iostream>
#include<vector>
using namespace std;

int maxSum(vector<int> arr, int k) {
    int n = arr.size();
    int sum = 0;

    for(int i = 0; i < k; i++) {
        sum = sum + arr[i];
    }
    int maxi = sum;

    for(int i = k; i < n; i++) {
        sum = sum - arr[i-k] + arr[i];
        maxi = max(sum, maxi);
    }
    return maxi;

}

int main() {

    vector<int> arr = {2, 1, 5, 1, 3, 2};

    cout << maxSum(arr, 3);

    return 0;
}