#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    int64_t expected_sum = (1LL*n*(n+1))/2;
    int64_t actual_sum = 0;

    n--;
    int j;
    while(n--)
    {
        cin >> j;
        actual_sum+=j;
    }

    cout << (expected_sum - actual_sum);
}