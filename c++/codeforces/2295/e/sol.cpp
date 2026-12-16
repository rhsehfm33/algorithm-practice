#include <bits/stdc++.h>
using namespace std;

int _ti;

void solve() {
    int n;
    cin >> n;
    int mx = 0, my = 0;
    vector<array<int, 2>> xy(n);
    for (auto& [x, y] : xy) {
        cin >> x >> y;
        mx = max(mx, x);
        my = max(my, y);
    }

    vector<vector<int>> dp(mx + 2, vector<int>(my + 2));
    for (auto& [x, y] : xy) {
        ++dp[x][y];
    }

    int ans = 0;
    for (int x = 1; x <= mx; ++x) {
        for (int y = 1; y <= my; ++y) {
            dp[x][y] += max(dp[x - 1][y], dp[x][y - 1]);
            ans = max(ans, dp[x][y]);
        }
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);

    int T;
    cin >> T;
    for (_ti = 1; _ti <= T; ++_ti) {
        solve();
    }

    return 0;
}