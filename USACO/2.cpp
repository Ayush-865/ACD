// https://usaco.org/index.php?page=viewproblem2&cpid=858
#include <bits/stdc++.h>
using namespace std;

#define int long long

int calcTime(const vector<int> &cows, int busLimit, int cowLimit)
{
    int buses = 1;
    int first = cows[0];
    int cnt = 1;
    int maxTime = 0;

    for (int i = 1; i < cows.size(); i++)
    {
        if (cnt == cowLimit || cows[i] - first > maxTime)
        {
            buses++;
            first = cows[i];
            cnt = 1;
        }
        else
        {
            cnt++;
        }
        maxTime = max(maxTime, cows[i] - first);
    }

    return buses > busLimit ? -1 : maxTime;
}

void solve()
{
    int n, m, c;
    cin >> n >> m >> c;
    vector<int> cows(n);
    for (auto &cow : cows)
        cin >> cow;
    sort(cows.begin(), cows.end());

    int low = 1, high = c;
    int ans = high;
    while (low <= high)
    {
        int mid = (high + low) / 2;
        int time = calcTime(cows, m, mid);
        if (time == -1)
            low = mid + 1;
        else
        {
            ans = mid;
            high = mid - 1;
        }
    }
    cout << ans << endl;
}

int32_t main(void)
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}