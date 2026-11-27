// https://codeforces.com/problemset/problem/1671/C

#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n;
    long long budget;
    cin >> n >> budget;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    vector<long long> pref(n);
    pref[0] = a[0];
    for (int i = 1; i < n; i++) {
        pref[i] = pref[i - 1] + a[i];
    }

    long long total_packs = 0;
    for (int i = 0; i < n; i++) {
        long long s = pref[i];
        if (s > budget) {
            break;
        }
        long long k = i + 1;
        long long x = (budget - s) / k;
        total_packs += x + 1;           // +1 to include day 0
    }

    cout << total_packs << "\n";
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