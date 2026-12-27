#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int high_freq(vector<int>& nums) {

        unordered_map<int,int> st;
        for(auto f:nums) {
            st[f]++;
        }

        int max_freq = 0;
    for (auto pair : st) {
        max_freq = max(max_freq, pair.second);
    }
        return max_freq;
    }

int main() {
    vector<int> nums = {1,2,3,4,5,1, 1};

    cout << high_freq(nums);
    // return badal;

    return 0;
}