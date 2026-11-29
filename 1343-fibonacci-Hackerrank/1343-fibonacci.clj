
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    const int MOD = 100000007;

    while(t--)
    {
        int n;
        cin >> n;

        long long a = 0, b = 1;

        for(int i = 0; i < n; i++)
        {
            long long c = (a + b) % MOD;
            a = b;
            b = c;
        }

        cout << a << endl;
    }

    return 0;
}
