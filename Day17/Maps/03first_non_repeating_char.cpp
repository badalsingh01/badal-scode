#include<iostream>
#include<unordered_map>
using namespace std;

int main() {
    // char arr[] = {'a','b','c','d','a','b'};
    string s = "aabbcd";

    unordered_map<char, int> freq;

    for(auto ch : s) {
        freq[ch]++;
    }

      for(int i = 0; i < s.length(); i++) {
        if(freq[s[i]] == 1) {
            cout << "First non-repeating character: " << s[i];
            return 0;
        }
    }

    return 0;
}