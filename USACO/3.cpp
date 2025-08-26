// https://usaco.org/index.php?page=viewproblem2&cpid=858
#include <bits/stdc++.h>
using namespace std;

#define int long long

int isPossible(vector<pair<int, int>> intervals, int cows, int dis)
{
    int count = 1;
    int curr = intervals[0].first + dis;

    for (auto interval : intervals)
    {
        if (curr < interval.first)
            curr = interval.first;

        while (curr <= interval.second)
        {
            count++;
            curr += dis;
        }
    }

    return count >= cows;
}

void solve()
{
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> intervals(m);
    for (auto &interval : intervals)
        cin >> interval.first >> interval.second;
    sort(intervals.begin(), intervals.end());

    int low = 1, high = 1e18;
    int ans = high;
    while (low <= high)
    {
        int mid = (high + low) / 2;
        if (isPossible(intervals, n, mid))
        {
            ans = mid;
            low = mid + 1;
        }
        else
            high = mid - 1;
    }
    cout << ans << endl;
}

int32_t main(void)
{
    ifstream fin("socdist.in");
    ofstream fout("socdist.out");
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}