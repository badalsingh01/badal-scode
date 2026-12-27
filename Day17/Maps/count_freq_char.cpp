#include<iostream>
#include<unordered_map>
using namespace std;

int main() {
    int arr[] = {1,2,3,4,5};

    unordered_map<int, int> freq;

    for(auto ch : arr) {
        freq[ch]++;
    }

    for(const auto& p : freq) {
        cout << p.first << ": " << p.second << "\n";
    }

    return 0;
}