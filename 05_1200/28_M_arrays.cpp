// https://codeforces.com/problemset/problem/1497/B

#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    int n, m;
    cin >> n >> m;

    vector<int> cnt(m, 0);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x % m]++;
    }

    int ans = 0;
    if (cnt[0] > 0) ans++;

    for (int r = 1; 2 * r < m; r++) {
        int x = cnt[r], y = cnt[m - r];
        if (x + y > 0) {
            ans += max(1, abs(x - y));
        }
    }

    if (m % 2 == 0 && cnt[m / 2] > 0) {
        ans++;
    }

    cout << ans << "\n";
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