#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int _ti;

void solve() {
    ll n;
    string s;
    cin >> n >> s;

    ll ans = 0;
    for (ll i = 0, h = 0, v = 0; i < n; ++i) {
        if (i) {
            string ss = s.substr(i - 1, 2);
            if (ss == "LR" or ss == "RL") {
                ans += h;
            } else if (ss == "UD" or ss == "DU") {
                ans += v;
            }
        }
        if (s[i] == 'U' or s[i] == 'D') {
            h = 0;
            ++v;
        } else if (s[i] == 'L' or s[i] == 'R') {
            v = 0;
            ++h;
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