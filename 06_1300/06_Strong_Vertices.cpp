// https://codeforces.com/problemset/problem/1857/D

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

        vector<ll> arr1(n);
        for(ll i = 0; i < n; i++) {
            cin >> arr1[i];
        }
        vector<ll> arr2(n);
        for(ll i = 0; i < n; i++) {
            cin >> arr2[i];
        }

        vector<pair<ll, ll>> diff(n);
        for(ll i = 0; i < n; i++) {
            diff[i] = {arr1[i] - arr2[i], i + 1};
        }

        sort(diff.begin(), diff.end());
        ll i = n - 1;
        stack<ll> s;
        while(i >= 0) {
            s.push(diff[i].second);
            if(i > 0 && diff[i].first == diff[i - 1].first) {
                i--;
            } else {
                break;
            }
        }

        cout << s.size() << endl;
        while(!s.empty()) {
            cout << s.top() << " ";
            s.pop();
        }
        cout << endl;
    }

    return 0;
}