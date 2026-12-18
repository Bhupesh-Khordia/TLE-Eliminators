// https://codeforces.com/problemset/problem/1775/B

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

        vector<vector<ll>> arr(n);
        unordered_map<ll, ll> freq;

        for(ll i = 0; i < n; i++) {
            ll k;
            cin >> k;

            while(k--) {
                ll bit;
                cin >> bit;

                arr[i].push_back(bit);
                freq[bit]++;
            }
        }

        bool ansGot = false;

        for(auto &bits : arr) {
            bool allAlreadySet = true;

            for(ll bit : bits) {
                if(freq[bit] == 1) {
                    allAlreadySet = false;
                    break;
                }
            }

            if(allAlreadySet) {
                ansGot = true;
                break;
            }
        }

        cout << (ansGot ? "Yes" : "No") << "\n";
    }

    return 0;
}