
#include <bits/stdc++.h>
using namespace std;

int longestSubarray(vector<int>& arr, int k) {

    int i = 0;
    int sum = 0;
    int maxi = 0;

    for(int j = 0; j < arr.size(); j++) {

        // Expand window
        sum += arr[j];

        // Shrink while invalid
        while(sum > k) {
            sum -= arr[i];
            i++;
        }

        // Update answer
        maxi = max(maxi, j - i + 1);
    }

    return maxi;
}

int main() {

    vector<int> arr = {2, 1, 5, 1, 3, 2};

    cout << longestSubarray(arr, 7);

}
