#include <bits/stdc++.h>
using namespace std;

int spanningTree(int V, vector<vector<pair<int,int>>> &edges) {
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    vector<int> vis(V, 0);
    pq.push({0, 0});
    int sum = 0;
    while (!pq.empty())
    {
        auto it = pq.top();
        pq.pop();
        int wt = it.second;
        int node = it.first;

        if (vis[node] == 1)
            continue;
        vis[node] = 1;
        sum += wt;
        for (auto it : edges[node])
        {
            int adjNode = it.first;
            int edW = it.second;
            if (!vis[adjNode])
            {
                pq.push({edW, adjNode});
            }
        }
    }
    return sum;
}