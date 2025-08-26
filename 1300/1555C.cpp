#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int &num : a)
        cin >> num;
    for (int &num : b)
        cin >> num;

    if (n == 1)
    {
        cout << 0 << endl;
        return;
    }

    for (int i = n - 2; i >= 0; i--)
        a[i] = a[i] + a[i + 1];
    for (int i = 1; i < n; i++)
        b[i] = b[i] + b[i - 1];

    int mini = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        int prefix, suffix;
        if (i == 0)
        {
            prefix = 0;
            suffix = a[i + 1];
        }
        else if (i == n - 1)
        {
            prefix = b[i - 1];
            suffix = 0;
        }
        else
        {
            prefix = b[i - 1];
            suffix = a[i + 1];
        }
        mini = min(mini, max(prefix, suffix));
    }
    cout << mini << endl;
}

int32_t main(void)
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 0;
    cin >> t;
    while (t--)
        solve();
}