// https://usaco.org/index.php?page=viewproblem2&cpid=859
#include <bits/stdc++.h>
using namespace std;

#define int long long

void setIO(string name = "")
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    if (!name.empty())
    {
        freopen((name + ".in").c_str(), "r", stdin);
        freopen((name + ".out").c_str(), "w", stdout);
    }
}

struct comp
{
    bool operator()(const tuple<int, int, int> t1, const tuple<int, int, int> t2)
    {
        return get<2>(t1) > get<2>(t2);
    }
};

void solve()
{
    int n;
    cin >> n;
    vector<tuple<int, int, int>> cows(n);
    for (int i = 0; i < n; i++)
    {
        int a, t;
        cin >> a >> t;
        get<0>(cows[i]) = a;
        get<1>(cows[i]) = t;
        get<2>(cows[i]) = i;
    }
    sort(cows.begin(), cows.end());

    priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, comp> pq;
    int maxi = 0;
    int time = get<0>(cows[0]);
    pq.push(cows[0]);
    int i = 1;
    while (!pq.empty())
    {
        tuple<int, int, int> node = pq.top();
        pq.pop();
        int arrival = get<0>(node);
        int wait = get<1>(node);
        int seniority = get<2>(node);

        maxi = max(maxi, time - arrival);
        time += wait;
        while (i < n && get<0>(cows[i]) <= time)
        {
            pq.push(cows[i]);
            i++;
        }
        if (pq.empty() && i < n)
        {
            time = get<0>(cows[i]);
            while (i < n && get<0>(cows[i]) <= time)
            {
                pq.push(cows[i]);
                i++;
            }
        }
    }
    cout << maxi << endl;
}

int32_t main(void)
{
    setIO("convention2");
    solve();
}
