#include <bits/stdc++.h>
using namespace std;

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    multiset <string> m;
    for(int i = 0; i < n; i++)
    {
        string nome;
        cin >> nome;
        if(m.count(nome) == 0)
        cout << "OK" << "\n";
        else
        {
            nome += to_string(m.count(nome));
            cout << nome << "\n";
        }
        m.insert(nome);
    }
        
    return 0;
}