#include <bits/stdc++.h>
using namespace std;

#define int long long

bool isPossible(vector<int> arr, int k, int sum)
{
    
}

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (auto &num : arr)
        cin >> num;
    sort(arr.begin(), arr.end());
    int low = 1;
    int high = 1e18;
    int ans = high;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (isPossible(arr, k, mid))
        {
            ans = min(ans, mid);
            high = mid - 1;
        }
        else
            low = mid + 1;
    }
    cout << ans << endl;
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