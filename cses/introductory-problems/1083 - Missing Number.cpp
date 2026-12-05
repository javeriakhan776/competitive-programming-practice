#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    set<int> s1;

    int n_copy = n;

    n_copy--;
    int j;
    while(n_copy--)
    {
        cin >> j;
        s1.insert(j);
    }

    for(int i=1; i<=n; i++)
        if(s1.find(i)==s1.end())
        {
            cout << i;
            break;
        }
}