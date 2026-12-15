// https://codeforces.com/problemset/problem/1881/D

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

        map<ll, ll> primefactorsCnt;
        for(ll i = 0; i < n; i++) {
            ll x = arr[i];
            for(ll j = 2; j * j <= x; j++) {
                while(x % j == 0) {
                    primefactorsCnt[j]++;
                    x /= j;
                }
            }
            if(x > 1) {
                primefactorsCnt[x]++;
            }
        }

        bool ans = true;
        for(auto &p : primefactorsCnt) {
            if(p.second % n != 0) {
                ans = false;
                break;
            }
        }
        cout << (ans ? "YES" : "NO") << "\n";
    }

    return 0;
}