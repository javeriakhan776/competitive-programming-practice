#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin >> n;

    long long y = (n*(n+1))/2;
    if(y % 2 != 0)
    {
        cout << "NO";
        return 0;
    }

    long long x = y/2;

    set<int> s;
    for(int i=1; i<=n; i++)
        s.insert(i);

    set<int> s1;

    while(x != 0)
    {
        if(x-n>=0)
        {
            x = x-n;
            s1.insert(n);
            s.erase(n);
            n--;
        }
        else
            n--;
    }


    cout << "YES" << endl;

    cout << s.size() << endl;

    for(int p: s)
        cout << p << " ";
    cout << endl;

    cout << s1.size() << endl;

    for(int p: s1)
        cout << p << " ";

}