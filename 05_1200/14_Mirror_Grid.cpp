// https://codeforces.com/problemset/problem/1703/E

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        ll n;
        cin >> n;

        vector<string> arr(n);
        for (ll i = 0; i < n; i++) {
            cin >> arr[i];
        }

        ll ans = 0;
        for(ll i = 0; i < n/2; i++) {
            for(ll j = i; j < n - i - 1; j++) {
                ll top    = arr[i][j] - '0';
                ll right  = arr[j][n - i - 1] - '0';
                ll bottom = arr[n - i - 1][n - j - 1] - '0';
                ll left   = arr[n - j - 1][i] - '0';

                ll oneCnt = top + right + bottom + left;
                ans += min(oneCnt, 4 - oneCnt);
            }
        }
        cout << ans << "\n";
    }

    return 0;
}