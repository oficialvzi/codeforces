#include <bits/stdc++.h>
using namespace std;

int pai[605];

int find(int x){
    if (pai[x] == x) return x;
    return pai[x] = find(pai[x]);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int N, M;
    cin >> N >> M;

    for(int i = 0; i < N; i++) pai[i] = i;

    int componentes = N;
    for(int i = 0; i < M; i++){
        int a, b;
        cin >> a >> b;
        int ra = find(a);
        int rb = find(b);

        if (ra != rb){
            pai[ra] = rb;
            componentes--;
        }
    }

    cout << componentes -1 << endl;
}