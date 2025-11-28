#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int V, E;
    cin >> V >> E;

    vector<vector<int>> adj(V);

    for(int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(V, false);
    int components = 0;

    for(int i = 0; i < V; i++) {
        if(!visited[i]) {
            components++;
            
            queue<int> q;
            q.push(i);
            visited[i] = true;

            while(!q.empty()) {
                int node = q.front();
                q.pop();

                for(int neigh : adj[node]) {
                    if(!visited[neigh]) {
                        visited[neigh] = true;
                        q.push(neigh);
                    }
                }
            }
        }
    }

    cout << components;

    return 0;
}
