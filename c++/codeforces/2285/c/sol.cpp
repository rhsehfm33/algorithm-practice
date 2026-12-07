#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;
int _ti;

ll pwr(ll num, ll p) {
    ll r = 1;
    for (ll cp = num; p; cp = (cp * cp) % MOD, p /= 2) {
        if (p & 1) {
            r = (r * cp) % MOD;
        }
    }
    return r;
}

void solve() {
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (auto& ai : a) {
        cin >> ai;
    }

    ll ans = 1;
    sort(a.begin(), a.end());
    for (ll i = n - 1; i >= 0 and a[i] > 1; --i) {
        if (i and a[i] == a[i - 1]) {
            break;
        }
        ans = (ans + pwr(a[i] - 1, n - i)) % MOD;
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