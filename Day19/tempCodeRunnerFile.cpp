#include<iostream>
using namespace std;

void prime(int n) {
    int i = 2;
    cout << i << ", ";
    while(i<=n) {
        if(i%2==0 ) {
            cout << i << ", ";
        }
        i++;
    }

}

int main() {
    int n = 10;
    // cin >> n;

    prime(n);
}