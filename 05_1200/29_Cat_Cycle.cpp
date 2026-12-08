// https://codeforces.com/problemset/problem/1487/B

#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    ll n, k;
    cin >> n >> k;

    ll moves = k - 1;
    if (n % 2 == 1) {
        moves += moves / (n / 2);
    }

    cout << (moves % n) + 1 << "\n";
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