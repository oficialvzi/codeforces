#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, q = 0;
    cin >> n;
    map<string, int> paises;

    while(n--){
        string op, p = " ";
        cin >> op;

        if (op == "COTA"){
            cin >> p >> q;
            paises[p] += q;
        }else if (op == "COMPRA"){
            cin >> p;
            if(paises[p] == 0){
                cout << "esgotada\n";
                paises.erase(p);
            }else{
                paises[p]--;
                cout << "confirmada\n";
                if(paises[p] == 0){
                    paises.erase(p);
                }
            }

        }
    }

    //imprimir os países que ainda tem gta6 no estoque
    if(paises.empty()){
        cout << "estoque vazio\n";
    } else{
        for(auto par : paises){
            cout << par.first << " " << par.second << "\n";
        }
    }
}