// https://codeforces.com/problemset/problem/1520/D

#include <iostream>
#include <map>

using namespace std;

void solve() {
    int n;
    cin >> n;

    map<int, long long> freq;
    long long ans = 0;

    // aj−ai=j−i
    // aj−j=ai−i

    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        int diff = a - i;
        ans += freq[diff];
        freq[diff]++;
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