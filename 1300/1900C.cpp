#include <bits/stdc++.h>
using namespace std;

#define int long long

struct Node
{
    int val;
    Node *left = nullptr;
    Node *right = nullptr;
};

int dfs(Node *node, string &s, vector<int> &dp)
{
    if (node->left == nullptr && node->right == nullptr)
        return 0;
    if (dp[node->val] != -1)
        return dp[node->val];

    int res = LLONG_MAX;
    if (node->left != nullptr)
        res = min(res, (s[node->val] != 'L') + dfs(node->left, s, dp));
    if (node->right != nullptr)
        res = min(res, (s[node->val] != 'R') + dfs(node->right, s, dp));
    return dp[node->val] = res;
}

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector<Node> adj(n);
    for (int i = 0; i < n; i++)
    {
        adj[i].val = i;
        adj[i].left = nullptr;
        adj[i].right = nullptr;
    }
    for (int i = 0; i < n; i++)
    {
        int l, r;
        cin >> l >> r;
        if (l != 0)
            adj[i].left = &adj[l - 1];
        if (r != 0)
            adj[i].right = &adj[r - 1];
    }
    vector<int> dp(n, -1);
    cout << dfs(&adj[0], s, dp) << endl;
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