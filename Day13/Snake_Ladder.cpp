#include<bits/stdc++.h>
using namespace std;

int min_dice_throws(int n, vector<pair<int, int>> snakes, vector<pair<int, int>> ladders) {
    vector<int> board(n+1, 0);

    for(auto p:snakes) {
        board[p.first] = p.second;
    }

    for(auto p:ladders) {
        board[p.first] = p.second;
    }

    queue<int> q;
    vector<int> dist(n+1, -1);

    q.push(1);
    dist[1] = 0;

    while(!q.empty()) {
        int node = q.front();
        q.pop();
        if(node == n) {
            return dist[node];
        }

        for(int dice = 1; dice <=6; dice++) {
            int next = node + dice;

            if(next > n) {
                break;
            }

            if(board[next] != 0) {
                next = board[next];
            }
            if(dist[next] == -1) {
                dist[next] = dist[node] + 1;
                q.push(next);
            }
        }
    }
    return -1;
}