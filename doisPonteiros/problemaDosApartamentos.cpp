#include <bits/stdc++.h>
using namespace std;

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m, k;
    cin >> n >> m >> k;

    vector <int> tamanhoDesejado(n);
    vector <int> tamanhoApartamento(m);

    for(auto& x : tamanhoDesejado)
        cin >> x;
    
    for(auto& x : tamanhoApartamento)
        cin >> x;
    
    sort(tamanhoDesejado.begin(), tamanhoDesejado.end());
    sort(tamanhoApartamento.begin(), tamanhoApartamento.end());
    int contador = 0;

    int j = 0;

    for(int i = 0; i < n; i++)
    {
        if(tamanhoDesejado[i] > tamanhoApartamento[j] + k)
            i++;
        else if(tamanhoDesejado[i] < tamanhoApartamento[j] - k)
            j++;
        else
            contador ++;
            j++;
    }
    cout << contador << endl;
    return 0;
}

