#include<bits/stdc++.h>
using namespace std;

void balance(string s)
{
    stack<char> stk;

    for(int i = 0 ; i < s.length() ; i++)
    {
        if(s[i] == '(' || s[i] == '{' || s[i] == '[')
        {
            stk.push(s[i]);
        }
        else if(stk.empty())
        {
            cout<<"\nBalancing is valid!";
        }
        else
        {
            if(!stk.empty() && ((stk.top() == '(' && s[i] == ')') || (stk.top() == '{' && s[i] == '}')
            || (stk.top() == '[' && s[i] == ']')))
            {
                stk.pop();

                cout<<"\nBalancing is Valid!";
            }
            else
            {
                cout<<"\nUnbalancing detected!";
            }
        }
    }
}

int main()
{
    string s;

    cout<<"\nEnter Paranthesis : ", getline(cin, s);

    balance(s);

    return 0;
}