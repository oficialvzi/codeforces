#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int valor[10005], esq[10005], dir[10005];
    int qtd = 0;
    int raiz = -1;

    int novoNo(int x){
        valor[qtd] = x;
        esq[qtd] = dir[qtd] = -1;
        return qtd++;
    }

    
}