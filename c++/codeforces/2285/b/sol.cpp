#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int _ti;

string sn(string s, int k, char ch) {
    for (int i = 0; i < s.size() and k; ++i) {
        if (s[i] != ch) {
            s[i] = ch;
            --k;
        }
    }
    return s;
}

ll cal(string s) {
    ll r = 0;
    for (ll i = 0, c0 = 0, c1 = 0; i < s.size(); ++i) {
        if (s[i] == '0') {
            r += ++c0;
        } else {
            r += ++c1;
        }
    }
    return r;
}

void solve() {
    ll n, k;
    string s;
    cin >> n >> k >> s;
    cout << 1 + max(cal(sn(s, k, '0')), cal(sn(s, k, '1'))) << '\n';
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