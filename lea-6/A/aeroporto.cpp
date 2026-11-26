#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int A, V;
    cin >> A >> V;

    vector<int> grau(A+1, 0);
    for(int i = 0; i < V; i++){
        int x, y;
        cin >> x >> y;

        grau[x]++;
        grau[y]++;
    }

    int maximo = *max_element(grau.begin(), grau.end());

    for (int i = A; i >= 1; i--){
        if(grau[i] == maximo) cout << i << endl;
    }
}