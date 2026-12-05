#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    long long y = (1LL* n*(n+1))/2;
    if(y % 2 != 0)
    {
        cout << "NO";
        return 0;
    }

    long long x = y/2;

    vector<int> v1;
    vector<int> v2;

    while(n != 0)
    {
        if(x-n>=0)
        {
            x = x-n;
            v1.push_back(n);
            n--;
        }
        else
        {
            v2.push_back(n);
            n--;
        }
    }


    cout << "YES" << endl;

    cout << v1.size() << endl;

    for(int p: v1)
        cout << p << " ";
    cout << endl;

    cout << v2.size() << endl;

    for(int p: v2)
        cout << p << " ";

}