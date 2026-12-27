#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool canPlaceBirds(int B, int N, vector<int> nests, int mid) {
    int birds = 1;
    int location = nests[0];

    for(int i = 1; i < N; i++) {
        int currentLocation = nests[i];
        if(currentLocation - location >= mid) {
            birds++;
            location = currentLocation;
            if(birds == B) {
                return true;
            }
        
    }
    return false;
}

int main() {
    int B = 3;
    vector<int> nests{1,2,4,8,9};

    sort(nests.begin(), nests.end());
    int N = nests.size();

    int s = 0;
    int e = nests[N-1] - nests[0];
    int ans = -1;

    while(s <= e) {
        int mid = (s+e)/2;
        bool canPlace = canplaceBirds(B,N, nests, mid);
        if(canPlace) {
            ans = mid;
            s = mid + 1;
        }
        else {
            e = mid - 1;
        }
    }
    cout << ans << endl;
    return 0;
}