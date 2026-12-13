// https://codeforces.com/problemset/problem/1927/D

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

        vector<ll> arr(n);
        for(ll i = 0; i < n; i++) {
            cin >> arr[i];
        }

        ll q;
        cin >> q;
        vector<pair<ll, ll>> queries(q);
        for(ll i = 0; i < q; i++) {
            cin >> queries[i].first >> queries[i].second;
        }

        vector<ll> start(n + 1); // start[i] will store the start of chain of repeating elements index
        start[0] = 0;
        for(ll i = 1; i <= n; i++) {
            if(i == 1 || arr[i - 1] != arr[i - 2]) {
                start[i] = i;
            } else {
                start[i] = start[i - 1];
            }
        }

        for(ll i = 0; i < q; i++) {
            ll l = queries[i].first;
            ll r = queries[i].second;

            if(start[r] <= l) {
                cout << "-1 -1 \n";
            } else {
                cout << (start[r] - 1) << " " << r << "\n";
            }
        }

        cout << endl;
    }

    return 0;
}