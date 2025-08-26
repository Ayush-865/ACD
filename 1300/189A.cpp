#include <bits/stdc++.h>
using namespace std;

#define int long long

int help(int n, int a, int b, int c, vector<int> &dp)
{
    if (n == 0)
        return 0;
    if (n < 0)
        return -1e9;
    if (dp[n] != -1)
        return dp[n];

    int choice1 = -1e9, choice2 = -1e9, choice3 = -1e9;
    choice1 = 1 + help(n - a, a, b, c, dp);
    choice2 = 1 + help(n - b, a, b, c, dp);
    choice3 = 1 + help(n - c, a, b, c, dp);

    return dp[n] = max({choice1, choice2, choice3});
}

void solve()
{
    int n, a, b, c;
    cin >> n >> a >> b >> c;
    vector<int> dp(n + 1, -1);
    cout << help(n, a, b, c, dp) << "\n";
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}
