// https://codeforces.com/problemset/problem/1679/B

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, q;
    cin >> n >> q;

    vector<ll> arr(n);
    for(ll i = 0; i < n; i++) {
        cin >> arr[i];
    }

    ll val = -1;
    unordered_map<ll, ll> updatedValues;
    ll sum = accumulate(arr.begin(), arr.end(), 0LL);

    while(q--) {
        ll t;
        cin >> t;
        if(t == 1) {
            if(val == -1) {
                ll i, x;
                cin >> i >> x;
                sum += (x - arr[i - 1]);
                arr[i - 1] = x;
            } else {
                ll i, x;
                cin >> i >> x;
                if(updatedValues.find(i) != updatedValues.end()) {
                    sum += (x - updatedValues[i]);
                } else {
                    sum += (x - val);
                }
                updatedValues[i] = x;
            }
        } else {
            ll x;
            cin >> x;
            val = x;
            updatedValues.clear();
            sum = n * x;
        }

        cout << sum << "\n";
    }

    return 0;
}