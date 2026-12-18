// https://codeforces.com/problemset/problem/1846/E1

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

        // 1 + k + k^2 + ... + k^m = n
        // Find largest such that 1 + k + k^2 <= n

        ll k = 2;
        while (true) {
            if (1 + k + k * k > n) {
                break;
            }
            k++;
        }
        k--;

        bool found = false;
        while(k > 1) {
            ll term = 1;
            ll sum = 1;
            while (sum < n) {
                term *= k;
                sum += term;
            }
            if (sum == n) {
                cout << "YES" << "\n";
                found = true;
                break;
            }
            k--;
        }
        if (!found) {
            cout << "NO" << "\n";
        }

    }

    return 0;
}