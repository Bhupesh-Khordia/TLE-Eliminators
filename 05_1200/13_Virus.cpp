// https://codeforces.com/problemset/problem/1704/C

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        ll n, m;
        cin >> n >> m;

        vector<ll> arr(m);
        for (ll i = 0; i < m; i++) {
            cin >> arr[i];
        }

        sort(arr.begin(), arr.end());

        vector<ll> gaps(m);
        gaps[0] = (arr[0] - 1) + (n - arr[m - 1]);
        for (ll i = 1; i < m; i++) {
            gaps[i] = arr[i] - arr[i - 1] - 1;
        }

        sort(gaps.begin(), gaps.end(), greater<ll>());

        ll time = 0;
        ll saved = 0;
        for (ll i = 0; i < m; i++) {
            ll rem = gaps[i] - 2 * time;
            if (rem <= 0) break;

            if (rem == 1) {
                saved += 1;
                time += 1;
            } else {
                saved += rem - 1;
                time += 2;
            }
        }

        cout << n - saved << "\n";
    }

    return 0;
}