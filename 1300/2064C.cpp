#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int n;
    cin >> n;
    vector<int> nums(n);
    for (auto &num : nums)
        cin >> num;

    vector<int> prefix(n), suffix(n);
    prefix[0] = nums[0] > 0 ? nums[0] : 0;
    suffix[n - 1] = nums[n - 1] < 0 ? nums[n - 1] : 0;

    for (int i = 1; i < n; i++)
        prefix[i] = prefix[i - 1] + (nums[i] > 0 ? nums[i] : 0);
    for (int i = n - 2; i >= 0; i--)
        suffix[i] = suffix[i + 1] + (nums[i] < 0 ? nums[i] : 0);

    int maxi = 0;
    for (int i = 0; i < n; i++)
        maxi = max(maxi, prefix[i] + abs(suffix[i]));
    cout << maxi << endl;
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