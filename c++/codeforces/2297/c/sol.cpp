#include <bits/stdc++.h>
using namespace std;

int _ti;

void solve() {
    int n;
    cin >> n;
    int x = n / 2 % 2;
    for (int i = 2; i < (1 << 30); i <<= 1) {
        if ((n - 1) / i % 2 and (n - 1) % i % 2 == 0) {
            x |= i;
        }
    }

    if (x == n) {
        cout << "0\n";
    } else if (x == 0) {
        cout << "1\n";
    } else {
        cout << "2\n";
    }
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