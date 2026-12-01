#include <bits/stdc++.h>
using namespace std;

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    set<int> c;
    for(int i = 0; i < n; i++)
    {
        int valor;
        cin >> valor;
        c.insert(valor);
    }
    cout << c.size() << "\n";
    return 0;
}