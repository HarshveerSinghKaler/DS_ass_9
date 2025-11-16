#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> bfs(int n, vector<int> adj[]) {
    vector<int> vis(n+1, 0);
    vis[0] = 1;
    queue<int> q;
    vector<int> bfs;

    while(!q.empty()) {
        int node = q.front();
        q.pop();
        bfs.push_back(node);

        for(auto it : adj[node]) {
            if(!vis[it]) {
                vis[it] = 1;
                q.push(it);
            }
        }
    }
    return bfs;
}