#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int m, c;
    cin >> m >> c;
    vector<int> tabela(m, -1); //tabela tamanho m preenchida com -1
    int colisoes = 0;

    for(int i = 0; i < c; i++){
        int x;
        cin >> x;

        int pos = x % m;

        while(tabela[pos] != -1){
            colisoes++;
            pos = (pos + 1) % m;
        }
        tabela[pos] = x;
    }

    for(int i = 0; i < m; i++){
        if(tabela[i] == -1) cout << i << ": vazio\n";
        else cout << i << ": " << tabela[i] << endl;
    }
    
    cout << "Colisoes: " << colisoes << endl;
}   