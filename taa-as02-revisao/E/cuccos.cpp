#include <bits/stdc++.h>
using namespace std;

int qtdMaiorIgual(vector<int> &v, int x)
{
    return v.end() - lower_bound(v.begin(), v.end(), x);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;
    vector<int> d(n);
    vector<int> w(q);

    for (int i = 0; i < n; i++)
    {
        cin >> d[i];
    }
    for (int i = 0; i < q; i++)
    {
        cin >> w[i];
    }
    // vetor d(cuccos) e w(abismos) preenchido

    // ordenando apenas os cuccos
    sort(d.begin(), d.end());

    // vendo todos que sao maiores
    for (int i = 0; i < w.size(); i++)
    {
        cout << qtdMaiorIgual(d, w[i]) << "\n";
    }
}
