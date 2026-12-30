// Longest subarray having sum of elements atmost K
#include<iostream>
#include<vector>
using namespace std;

int atmostSum(vector<int> arr, int k) {
    int n = arr.size();
    int sum = 0;
    int cnt = 0;
    int res = 0;

     for (int i = 0; i < arr.size(); i++) {
        if (arr[i] > k) {
            sum = 0;
            cnt = 0;
            continue;
        }

        if ((sum + arr[i]) <= k) {
            cnt++;
            sum += arr[i];
        } else {
            cnt++;
            sum += arr[i];

            while (sum > k) {
                sum -= arr[i - cnt + 1];
                cnt--;
            }
        }

        res = max(cnt, res);
    }
    return res;


}

int main() {
    vector<int> arr = { 1, 2, 1, 0, 1, 1, 0 };
    int k = 4;
    cout << atmostSum(arr, k);
    return 0;
}