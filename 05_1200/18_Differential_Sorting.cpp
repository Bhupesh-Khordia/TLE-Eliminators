// https://codeforces.com/problemset/problem/1635/C

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    if (a[n - 2] < 0 && a[n - 1] < 0) {
        if (is_sorted(a.begin(), a.end())) {
            cout << 0 << "\n";
        } else {
            cout << -1 << "\n";
        }
    } else if (a[n - 2] > a[n - 1]) {
        cout << -1 << "\n";
    } else {
        cout << n - 2 << "\n";
        for (int i = 1; i <= n - 2; i++) {
            cout << i << " " << n - 1 << " " << n << "\n";
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}