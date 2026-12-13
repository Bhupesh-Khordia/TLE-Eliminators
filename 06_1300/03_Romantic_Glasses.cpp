// https://codeforces.com/problemset/problem/1915/E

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

        set<ll> seen;
        seen.insert(0);

        bool ansFound = false;
        ll currSum = 0;
        for (int i = 0; i < n; i++) {
            currSum += (i % 2 == 0 ? arr[i] : -arr[i]);
            if (seen.count(currSum)) {
                cout << "YES\n";
                ansFound = true;
                break;
            }
            seen.insert(currSum);
        }

        if (ansFound == false) {
            cout << "NO\n";
        }

    }

    return 0;
}