// https://usaco.org/index.php?page=viewproblem2&cpid=690
#include <bits/stdc++.h>
using namespace std;

bool isPossible(vector<int> cows, int T, int k)
{
    priority_queue<int, vector<int>, greater<int>> pq;
    int i = 0;
    while (pq.size() < k && i < cows.size())
    {
        pq.push(cows[i] + 0);
        i++;
    }

    while (!pq.empty())
    {
        int cowTime = pq.top();
        pq.pop();
        if (pq.size() < k && i < cows.size())
        {
            pq.push(cowTime + cows[i]);
            i++;
        }
    }
    while (pq.size() > 1)
    {
        pq.pop();
    }

    return pq.top() <= T;
}

void solve()
{
    int n, t;
    cin >> n >> t;
    vector<int> cows(n);
    for (auto &cow : cows)
        cin >> cow;
    int low = 1, high = n;
    int mini = INT_MAX;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (isPossible(cows, t, mid))
        {
            mini = min(mini, mid);
            high = mid - 1;
        }
        else
            low = mid + 1;
    }
    cout << mini << endl;
}

int32_t main(void)
{
    ifstream fin("cowdance.in");
    ofstream fout("cowdance.out");
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}