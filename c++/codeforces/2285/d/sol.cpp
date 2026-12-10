#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;
const ll MAX = 200000;
ll f[MAX + 5];
int _ti;

void preset() {
    f[0] = 1;
    for (ll i = 1, j = 1; i <= MAX + 1; ++i, j = (j * i) % MOD) {
        f[i] = j;
    }
}

ll inv(ll n) {
    ll r = 1;
    ll e = MOD - 2;
    while (e > 0) {
        if (e % 2 == 1) {
            r = (r * n) % MOD;
        }
        n = (n * n) % MOD;
        e /= 2;
    }
    return r;
}

int cal(vector<int>& mch, int l, int r) {
    auto li = lower_bound(mch.begin(), mch.end(), l);
    auto ri = lower_bound(mch.begin(), mch.end(), r);
    return ri - li;
}

void solve() {
    ll n, m, q;
    cin >> n >> m >> q;
    vector<ll> a(n);
    for (auto& ai : a) {
        cin >> ai;
    }

    --m;
    map<ll, vector<int>> mch;
    for (ll i = 0, ls = 0, rs = 0; i < n - 1; ++i) {
        ls += a[i];
        rs += a[n - 1 - i];
        mch[ls - rs].push_back(i);
    }

    while (q--) {
        ll i, v, ans = 0;
        cin >> i >> v;
        if (i > n / 2) {
            v *= -1;
            i = n - i;
        } else {
            --i;
        }
        ll sum = cal(mch[0], 0, i) + cal(mch[-v], i, n - 1 - i) + cal(mch[0], n - 1 - i, n);
        if (sum >= m) {
            ans = f[sum] * inv(f[sum - m]) % MOD;
            ans = ans * inv(f[m]) % MOD;
        }
        cout << ans << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0);
    preset();

    int T;
    cin >> T;
    for (_ti = 1; _ti <= T; ++_ti) {
        solve();
    }

    return 0;
}