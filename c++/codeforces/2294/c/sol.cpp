#include <bits/stdc++.h>
using namespace std;

int _ti;

void solve() {
    int n, s = 0;
    cin >> n;
    vector<int> a(n);
    for (auto& ai : a) {
        cin >> ai;
        s += ai;
    }

    long long ans = 0;
    map<int, int> m{{a[0], 1}};
    for (int i = 1, cs = a[0]; i < n - 1; ++i) {
        cs += a[i];
        int d = s - cs + 1;
        if (d and cs % d == 0) {
            ans += m[cs / d];
        } else if (!d and !cs){
            ans += i;
        }
        ++m[cs];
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