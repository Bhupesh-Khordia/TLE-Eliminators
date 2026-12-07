// https://codeforces.com/contest/1514/problem/B

#include <iostream>

using namespace std;

const long long MOD = 1e9 + 7;

void solve() {
    long long n;
    int k;
    cin >> n >> k;

    // array = a1, a2, ..., an
    // We have to make each of k bits 0 in exactly 1 element from n elements (for max sum)
    // For one bit, we have n choices.. SO ans - n^k

    long long ans = 1;
    for (int i = 0; i < k; ++i) {
        ans = (ans * n) % MOD;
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