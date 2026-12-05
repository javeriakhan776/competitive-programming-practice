#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<int> s;
    int size;
    cin >> size;

    int j;
    while(size--)
    {
        cin >> j;
        s.insert(j);
    }
    
    cout << s.size();
}