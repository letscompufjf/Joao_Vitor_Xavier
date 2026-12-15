#include <bits/stdc++.h>
using namespace std;

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector <int> vetor(n);
    for(int i = 0; i < n; i++)
    {
        cin >> vetor[i];
    }
    long long cont = 1;
    long long maior = 1;
    for(int l = 1; l < n; l++)
    {
        if(vetor[l] == vetor[l-1])
            cont++;
        else
        {
            maior = max(cont, maior);
            cont = 1;
        }
    }
    maior = max(maior, cont);

    cout << maior << "\n";

    return 0;
    
}

