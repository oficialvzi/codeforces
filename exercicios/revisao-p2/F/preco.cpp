#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int q;
    cin >> q;
    multiset<int> cat;

    while(q--){
        string op;
        int x;
        cin >> op >> x;
    
        if(op == "ADICIONA"){
            cat.insert(x);
        } else if (op == "REMOVE"){
            cat.erase(cat.find(x)); //apaga uma cópia (caso tenha mais de uma)
        } else {
            if(cat.empty()) { 
                cout << "Catalogo vazio\n";
                continue;
            }
            auto it = cat.lower_bound(x); // aponta o primeiro preço >= x
            int melhor = 0;

            if (it == cat.end())
            {
                melhor = *prev(it);
            }
            else if (it == cat.begin())
            {
                melhor = *it;
            }
            else
            {
                int maior = *it;
                int menor = *prev(it);
                melhor = (x - menor <= maior - x) ? menor : maior;
            }
            cout << melhor << "\n";
        }
    }
}