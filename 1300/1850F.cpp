#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int n;
    cin >> n;
    map<int, int> frogs;
    for (int i = 0; i < n; i++)
    {
        int num;
        cin >> num;
        frogs[num]++;
    }
    vector<int> ans(n + 1, 0);
    for (auto frog : frogs)
        for (int j = frog.first; j < n + 1; j += frog.first)
            ans[j] += frog.second;
    cout << *max_element(ans.begin(), ans.end()) << '\n';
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