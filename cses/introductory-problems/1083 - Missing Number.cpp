#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    set<int> s1;
    set<int> s2;

    for(int i=1; i<=n; i++)
        s2.insert(i);
    
    n--;
    int j;
    while(n--)
    {
        cin >> j;
        s1.insert(j);
    }

    for(int p: s1)
    {
        s2.erase(p);
    }

    for(int p: s2)
        cout << p;
}