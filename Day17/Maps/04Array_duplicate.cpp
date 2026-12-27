#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

bool containsDuplicate(vector<int>& nums) {

        unordered_set<int> st;

        for (int num : nums) {


            if (st.count(num) > 0) {
                return true;
            }
            st.insert(num);
        }

        return false;
    }

int main() {
    vector<int> nums = {1,2,3,4,5,1};

    bool badal = containsDuplicate(nums);
    cout << (badal ? "true" : "false") << endl;
    // return badal;

    return 0;
}