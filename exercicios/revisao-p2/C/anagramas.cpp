#include <bits/stdc++.h>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    unordered_map<string, int> qualGrupo;
    vector<vector<string>> grupos;

    for(int i = 0; i < n; i++){
        string s;
        cin >> s;

        string chave = s;
        sort(chave.begin(), chave.end());

        if(qualGrupo.count(chave) == 0){
            qualGrupo[chave] = grupos.size();
            grupos.push_back({});
        }
        grupos[qualGrupo[chave]].push_back(s);
    }

    cout << grupos.size() << " grupo(s)\n";
    for (auto &g : grupos){
        for (int i = 0; i < (int)g.size(); i++){
            if(i > 0) cout << " ";
            cout << g[i];
        }
        cout << "\n";
    }

}