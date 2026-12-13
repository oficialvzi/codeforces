#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;
    stack<string> lancados;
    deque<string> passaros(n);

    // passaros
    for (int i = 0; i < n; i++)
    {
        cin >> passaros[i];
    }

    // operacoes
    // lanca = salva da pilha e pop do deck
    // passa = pop e pushback
    // chega = push
    // volta = pega o ultimo lancado e bota na *frente*

    while (q--)
    {
        string op, x;
        cin >> op;

        if (op == "LANCA")
        {
            if (passaros.empty())
            {
                cout << "estilingue vazio\n";
                continue;
            }
            lancados.push(passaros.front()); // salva o lancado
            passaros.pop_front();       // lanca o passaro
            cout << lancados.top() << "\n";
        }
        else if (op == "PASSA")
        {
            if (passaros.empty()) continue;
            x = passaros.front();  // pega o da frente e coloca em x
            passaros.pop_front();  // tira da fila
            passaros.push_back(x); // bota no final da fila
        }
        else if (op == "CHEGA")
        {
            cin >> x;              // pega o nome do passaro
            passaros.push_back(x); // bota no final da fila
        }
        else if (op == "VOLTA")
        {
            if (lancados.empty()) continue;
            passaros.push_front(lancados.top()); // pega o lancado e bota na frente
            lancados.pop();
        }
    }
}
