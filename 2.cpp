#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void dfs(int node, vector<int> adj[], vector<int>& vis, vector<int>& dfsContainingList) {
    vis[node] = 1;
    dfsContainingList.push_back(node);
    for(auto it : adj[node]) {
        if(!vis[it]) {
            dfs(it, adj, vis, dfsContainingList);
        }
    }
}

vector<int> dfsOfGraph(int n, vector<int> adj[]) {
    vector<int> vis(n+1, 0);
    vector<int> dfsContainingList;
    int start = 0;
    dfs(start, adj, vis, dfsContainingList);
    return dfsContainingList;
}