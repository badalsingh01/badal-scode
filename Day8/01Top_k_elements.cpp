#include<iostream>
#include<queue>
#include <functional>
using namespace std;

void printQueue(priority_queue<int, vector<int>, greater<int> > q) {
    while(!q.empty()) {
        cout << q.top() << " ";
        q.pop();
    }
    cout << endl;
}

int main() {
    priority_queue<int, vector<int>, greater<int> > q;
    int data;
    int k = 3, cnt = 0;
    while(1) {
        cin >> data;
        if(data == -1) {
            printQueue(q);
        } else {
            if(cnt < k) {
                q.push(data);
                cnt++;
            }
            else {
                if(data > q.top()) {
                    q.pop();
                    q.push(data);
                }
            }
        }
    }
    return 0;
}