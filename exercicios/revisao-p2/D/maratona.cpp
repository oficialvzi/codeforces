#include <bits/stdc++.h>
using namespace std;

struct Equipe{
    int resolvidos = 0;
    int penalidade = 0;
    bool ac[26] = {};
    int wa[26] = {};
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    unordered_map<string, Equipe> eq;

    while (n--){
        int t;
        string nome;
        char p;
        string v;

        cin >> t >> nome >> p >> v;
        Equipe &e = eq[nome];
        int k = p - 'A';

        if(e.ac[k]) continue;
        if(v == "AC"){
            e.ac[k] = true;
            e.resolvidos++;
            e.penalidade += t + 20 * e.wa[k];
        }else{
            e.wa[k]++;
        }
    }

    vector<tuple<int, int, string>> placar;
    for (auto &[nome, e] : eq){
        placar.push_back({-e.resolvidos, e.penalidade, nome});
    }
    sort(placar.begin(), placar.end());

    for (int i = 0; i < (int)placar.size(); i++){
        auto [r, pen, nome] = placar[i];
        cout << i + 1 << " " << nome << " " << -r << " " << pen << "\n";
    }
}