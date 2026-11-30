#include <bits/stdc++.h>
using namespace std;


bool verificaParenteses(string str)
{
    stack <char> p;
    for(int i = 0; i < str.length(); i++)
    {
        if(str[i] == '[' || str[i] == '(' || str[i] == '{')
        p.push(str[i]);
        else if(str[i] == ']' || str[i] == ')' || str[i] == '}')
        {
            if(p.empty())
                return 0;
            if(str[i] == ']' && p.top() != '[' ||
            str[i] == '}' && p.top() != '{' ||
            str[i] == ')' && p.top() != '(')
                return 0;
            p.pop();
        }
    }
    return p.empty();
}
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    string str;
    while(getline(cin, str))
    {
        if(verificaParenteses(str)) cout << "correct\n";
        else cout << "incorrect\n";
    }
    return 0;
}