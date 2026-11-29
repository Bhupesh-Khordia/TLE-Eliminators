// https://codeforces.com/problemset/problem/1594/C

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        ll n; char c;
        cin >> n >> c;

        string s;
        cin >> s;

        if (all_of(s.begin(), s.end(), [&](char ch) { return ch == c; })) {
            cout << 0 << "\n";
            continue;
        }

        // If all/some occurences of c are at positions that are multiples of some index, we can do it in one operation
        
        // bool can_make_equal = false;
        // for (ll i = 1; i <= n; ++i) {
        //     if (s[i - 1] == c) {
        //         can_make_equal = true;
        //         for (ll j = i; j <= n; j += i) {
        //             if (s[j - 1] != c) {
        //                 can_make_equal = false;
        //                 break;
        //             }
        //         }
        //         if (can_make_equal) {
        //             cout << 1 << "\n" << i << "\n";
        //             break;  
        //         }
        //     }
        // }

        // if (!can_make_equal) {
        //     cout << 2 << "\n" << n - 1 << " " << n << "\n";
        // }

        int ans = -1;
        // Any index that has multiples in first half will also form a factor of it in second half. 
        // We can consider only that factor and choose that as answer, as all its next factors will be out or range 1-n
        for (int i = n / 2 + 1; i <= n; ++i) {
            if (s[i - 1] == c) {
                ans = i;
                break;
            }
        }

        if (ans != -1) {
            cout << 1 << "\n" << ans << "\n";
        } else {
            cout << 2 << "\n" << n - 1 << " " << n << "\n";
        }
    }

    return 0;
}