// https://codeforces.com/problemset/problem/1539/C

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k, x;
    cin >> n >> k >> x;

    vector<ll> arr(n);
    for(ll i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    vector<ll> gaps;

    for(ll i = 1; i < n; i++) {
        ll gap = arr[i] - arr[i - 1];
        if(gap > x) {
            gaps.push_back((gap - 1) / x);
        }
    }

    sort(gaps.begin(), gaps.end());

    ll groups = (ll)gaps.size() + 1;
    for (ll needed : gaps) {
        if (k >= needed) {
            k -= needed;
            groups--;
        } else {
            break;
        }
    }

    cout << groups << "\n";

    return 0;
}