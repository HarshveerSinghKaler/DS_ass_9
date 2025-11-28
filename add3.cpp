#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;

    int E;
    cin >> E;

    vector<vector<pair<int,int>>> adj(N+1);

    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }

    vector<int> dist(N+1, 1e9);

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    dist[K] = 0;
    pq.push({0, K});

    while(!pq.empty()) {
        auto top = pq.top();
        pq.pop();

        int cost = top.first;
        int node = top.second;

        for(auto it : adj[node]) {
            int v = it.first;
            int w = it.second;

            if(cost + w < dist[v]) {
                dist[v] = cost + w;
                pq.push({dist[v], v});
            }
        }
    }

    int ans = 0;
    for(int i = 1; i <= N; i++) {
        if(dist[i] == 1e9) {
            cout << -1;
            return 0;
        }
        ans = max(ans, dist[i]);
    }

    cout << ans;
    return 0;
}
