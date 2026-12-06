#include<iostream>
#include<map>
#include<vector>
using namespace std;

vector<int> getHashValue(string s, int i, int j) {

    vector<int> freq(26, 0);

    for(int k = i; k<=j; k++) {
        char ch = s[k];
        freq[ch - 'a']++;
    }

    return freq;
}

int anagram_substring(string s) {
    map<vector<int>, int> mp;

    for(int i = 0; i < s.length(); i++) {
        for(int j = i; j<s.length(); j++) {
            vector<int> h = getHashValue(s, i, j);
            mp[h]++;
        }
    }
    int ans = 0;
    for(auto it: mp) {
        int freq = it.second;
        ans += (freq * (freq - 1)) / 2;
    }
    return ans;
}

int main(){

	string s;
	cin>>s ;

	cout<<anagram_substring(s)<<endl;


	return 0;
}