#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;
        vector<int> a(n+1);

        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }

        bool ehMax = true;
        bool ehMin = true;
        for(int i = 2; i <= n; i++){
            if(a[i/2] < a [i]) ehMax = false;
            if (a[i / 2] > a[i]) ehMin = false;
        }

        if(ehMax && ehMin ) cout << "AMBAS\n";
        else if(ehMax) cout << "MAX HEAP\n";
        else if (ehMin) cout << "MIN HEAP\n";
        else cout << "NENHUMA\n";
    }
}