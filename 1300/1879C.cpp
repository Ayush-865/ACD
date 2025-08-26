#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MOD = 998244353;
const int MAXN = 200000 + 5;

int fact[MAXN];

void solve()
{
    string s;
    cin >> s;
    int n = s.size();

    int min_ops = 0;
    int ways = 1;

    for (int i = 0; i < n;)
    {
        int j = i;
        while (j < n && s[j] == s[i])
            j++;
        int len = j - i;

        min_ops += (len - 1);
        ways = (ways * fact[len]) % MOD;

        i = j;
    }

    cout << min_ops << " " << ways << "\n";
}

int32_t main(void)
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    fact[0] = 1;
    for (int i = 1; i < MAXN; i++)
        fact[i] = (fact[i - 1] * i) % MOD;

    int t = 0;
    cin >> t;
    while (t--)
        solve();
}
