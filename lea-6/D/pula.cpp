#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

//distancia minima para grafo ponderado(djikstra)
vector<int> djikstra(int origem, int n, const vector<vector<pair<int, int>>>& adj){
    vector<int> dist(n + 1, INF);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    dist[origem] = 0;
    pq.push({0, origem});

    while (!pq.empty()){
        auto[d, u] = pq.top();
        pq.pop();

        if (d > dist[u])
            continue;

        for (auto [v, w] : adj[u]){
            if (dist[u] + w < dist[v]){
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, int>>> adj(n + 1); 
    for(int i = 0; i < m; i++){
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }

    vector<int> ida = djikstra(1, n, adj);
    vector<int> volta = djikstra(n, n, adj);

    if(ida[n] == INF || volta[1] == INF){
        cout << "impossivel saltar\n";
    }else{
        cout << "a distancia minima eh de " << ida[n] + volta[1] << endl;
    }
}