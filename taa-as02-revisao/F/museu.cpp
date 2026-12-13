#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    set<string> especies;
    //set com as especies do museu (nao repete)
    map<string, int> doacoes;
    //map de morador e quantas doacoes dele foram aceitas
    

    while(n--){
        //morador e especie
        string m, e;
        cin >> m >> e;

        //se a especie nao tiver no museu
        if(!especies.count(e)){
            //coloca no museu
            especies.insert(e);
            //bota 'm' no map se n existir e aumenta um na quantidade dele
            doacoes[m]++;
        }
    }
    
    for(auto par : doacoes){
        //imprimir o morador e a qntd de especies
        cout << par.first << " " << par.second << "\n";
    }
}