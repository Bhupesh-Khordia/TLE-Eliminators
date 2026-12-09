// https://codeforces.com/problemset/problem/1420/B

#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll mostSignificantBit(ll x) {
    ll msb = 0;
    while(x > 0) {
        x >>= 1;
        msb++;
    }
    return msb;
}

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

        map<ll, ll> mostSignificantBitCount;
        for(ll i = 0; i < n; i++) {
            ll msb = mostSignificantBit(arr[i]);
            mostSignificantBitCount[msb]++;
        }

        // mostSignificantBit not at same position => xor > and (as at that position xor bit will be 1 and and bit will be 0)
        // If at same position then we can form a pair with and > xor (as at that position and bit will be 1 and xor bit will be 0)
        ll pairs = 0;
        for(auto it : mostSignificantBitCount) {
            if(it.second > 1) {
                pairs += (it.second * (it.second - 1)) / 2;
            }
        }

        cout << pairs << "\n";
    }

    return 0;
}