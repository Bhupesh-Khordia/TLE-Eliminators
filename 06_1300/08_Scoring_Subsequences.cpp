// https://codeforces.com/problemset/problem/1794/C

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

        ll l = 0;

        for(ll i = 0; i < n; i++) {
            while(l <= i && arr[l] < i - l + 1) {
                l++;
            }

            cout << i - l + 1 << " ";
        }

        cout << "\n";
    }

    return 0;
}