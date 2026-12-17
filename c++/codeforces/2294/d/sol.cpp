#include <bits/stdc++.h>
using namespace std;

int _ti;

void solve() {
    int n, sb = 0;
    cin >> n;
    vector<array<int, 2>> bm(7, {0, 0});
    vector<int> mn(1 << 7, 1e9);
    for (int i = 0, ai; i < n; ++i) {
        cin >> ai;
        sb |= ai;
        mn[ai] = 1;
        for (int j = 0; j < 7; ++j) {
            if (ai & (1 << j)) {
                bm[j][0] |= ai;
                bm[j][1] += 1;
            }
        }
    }
    mn[0] = 0;

    for (int i = 2; i < (1 << 7); ++i) {
        for (int j = 1; j < i; ++j) {
            mn[i | j] = min(mn[i | j], mn[i] + mn[j]);
        }
    }

    int ans = 0;
    for (int i = 6; i >= 0; --i) {
        if ((sb & (1 << i)) == 0) {
            continue;
        }
        int r = 1e9;
        auto [cb, cnt] = bm[i];
        for (int j = 0; j < (1 << 7); ++j) {
            if (((cb | j) >> i) == (sb >> i)) {
                r = min(r, cnt + mn[j]);
            }
        }
        ans = max(ans, n - r);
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