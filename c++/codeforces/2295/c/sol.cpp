#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int _ti;

void solve() {
    ll n, x;
    cin >> n >> x;
    vector<ll> a(n);
    for (auto& ai : a) {
        cin >> ai;
    }

    string ans{};
    for (ll i = 0, lb = 0; i < n; ++i) {
        char cal = '-';
        if (a[i] < lb) {
            if (a[i] + x < lb and a[i] * x < lb) {
                cout << "-1\n";
                return;
            }
            if (a[i] + x >= lb and a[i] * x >= lb) {
                if (a[i] + x < a[i] * x) {
                    cal = '+';
                } else {
                    cal = '*';
                }
            } else if (a[i] + x >= lb) {
                cal = '+';
            } else {
                cal = '*';
            }
        }

        if (cal == '+') {
            lb = max(lb, a[i] + x);
        } else if (cal == '*') {
            lb = max(lb, a[i] * x);
        } else {
            lb = max(lb, a[i]);
        }
        ans += cal;
    }

    cout << ans << "\n";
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