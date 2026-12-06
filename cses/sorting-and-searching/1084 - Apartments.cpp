#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m, k;

    cin >> n >> m >> k;
    
    vector<int> des(n);
    vector<int> act(m);

    for(int i=0; i<n; i++)
        cin >> des[i];

    for(int i=0; i<m; i++)
        cin >> act[i];

    sort(des.begin(), des.end());
    sort(act.begin(), act.end());

    int count = 0;

    int i = 0, j = 0;
    while(i<des.size() && j<act.size())
    {
        if(act[j] < (des[i]-k))
            j++;
        else if(act[j] > (des[i]+k))
            i++;
        else
        {
            count++;
            i++;
            j++;
        }
    }

    cout << count;
}