
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<long> c(m);

    for(int i = 0; i < m; i++)
    {
        cin >> c[i];
    }

    vector<long long> dp(n + 1, 0);

    dp[0] = 1;

    for(int i = 0; i < m; i++)
    {
        for(int j = c[i]; j <= n; j++)
        {
            dp[j] = dp[j] + dp[j - c[i]];
        }
    }

    cout << dp[n];

    return 0;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna