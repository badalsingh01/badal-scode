#include<iostream>
#include<vector>
#include<deque>
using namespace std;

vector<int> firstNegInt(vector<int>& arr, int k) {
    vector<int> ans;
    deque<int> dq;
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }
        if (arr[i] < 0) {
            dq.push_back(i);
        }
        if (i >= k - 1) {
            ans.push_back(dq.empty() ? 0 : arr[dq.front()]);
        }
    }
    return ans;
}

int main() {
    vector<int> arr = {-8, 2, 3, -6, 10};
    int k = 2;

    vector<int> ans = firstNegInt(arr, k);

    for(int x: ans) {
        cout << x << ", ";
    }
    cout << endl;

    return 0;

}