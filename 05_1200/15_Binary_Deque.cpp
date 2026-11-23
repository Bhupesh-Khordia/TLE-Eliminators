// https://codeforces.com/problemset/problem/1692/E

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        ll n, s;
        cin >> n >> s;

        vector<ll> arr(n);
        for(ll i = 0; i < n; i++) {
            cin >> arr[i];
        }

        vector<ll> prefixSum(n, 0);
        prefixSum[0] = arr[0];
        for(ll i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i - 1] + arr[i];
        }

        ll ans = INT_MAX;
        for(ll i = 0; i < n; i++) {
            ll diff = prefixSum[i] - s;
            if(diff == 0) {
                ans = min(ans, n - i - 1);
            } else if(diff > 0) {
                ll idx = lower_bound(prefixSum.begin(), prefixSum.end(), diff) - prefixSum.begin();
                ans = min(ans, n - i + idx);
            }
        }

        cout << (ans == INT_MAX ? -1 : ans) << "\n";
    }

    return 0;
}