#include <bits/stdc++.h>
using namespace std;

//para achar o menor caminho vou usar bfs
vector<int> bfs(int origem, const vector<vector<int>>& adj, vector<int>* pai = nullptr){
    int n = adj.size();
    vector<int> dist(n, -1);
    if (pai) pai->assign(n, -1);

    queue<int> q;
    dist[origem] = 0;
    q.push(origem);

    while(!q.empty()){
        int u = q.front();
        q.pop();

        for(int v : adj[u]){
            if(dist[v] == -1){
                dist[v] = dist[u] + 1;
                if (pai) (*pai)[v] = u;
                q.push(v);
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

    vector<vector<int>> adj(n + 1); 
    for (int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a); 
    }

    int c, e, f;
    cin >> c >> e >> f;
    vector<int> d1 = bfs(c, adj);
    vector<int> d2 = bfs(e, adj);

    cout << d1[e] + d2[f] << endl;
}