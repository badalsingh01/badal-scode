#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_map<char, int> mp;

        int i = 0;
        int maxi = 0;

        for(int j = 0; j < s.length(); j++) {
     
            // Add character
            mp[s[j]]++;

            // Shrink if duplicate exists
            while(mp[s[j]] > 1) {

                mp[s[i]]--;
                i++;
            }

            // Update answer
            maxi = max(maxi, j - i + 1);
        }

        return maxi;
    }
};
