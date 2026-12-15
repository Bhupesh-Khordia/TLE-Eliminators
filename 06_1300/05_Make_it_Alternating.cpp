// https://codeforces.com/problemset/problem/1879/C

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 998244353

ll factorial(ll n) {
    ll res = 1;
    for (ll i = 2; i <= n; i++) {
        res = (res * i) % MOD;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        ll ansCnt = 0;
        ll ansWays = 1;

        ll i = 0;
        while (i < (ll)s.size()) {
            ll len = 1;
            i++;
            while (i < (ll)s.size() && s[i] == s[i - 1]) {
                len++;
                i++;
            }

            if (len > 1) {
                ansCnt += len - 1;
                ansWays = (ansWays * len) % MOD;
            }
        }

        ansWays = (ansWays * factorial(ansCnt)) % MOD;

        cout << ansCnt << " " << ansWays << "\n";
    }

    return 0;
}