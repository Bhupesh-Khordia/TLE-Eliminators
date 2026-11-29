// https://codeforces.com/problemset/problem/1582/C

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

        string s;
        cin >> s;

        vector<char> deletable;
        ll l = 0, r = n - 1;
        while(l < r) {
            if(s[l] == s[r]) {
                l++;
                r--;
            } else {
                deletable.push_back(s[l]);
                deletable.push_back(s[r]);
                break;
            }
        }

        if(deletable.empty()) {
            cout << "0\n";
            continue;
        }

        ll ans = LLONG_MAX;
        for(char ch : deletable){
            ll left = 0, right = n - 1;
            ll deletions = 0;
            bool possible = true;

            while(left < right) {
                if(s[left] == s[right]) {
                    left++;
                    right--;
                } else if(s[left] == ch) {
                    left++;
                    deletions++;
                } else if(s[right] == ch) {
                    right--;
                    deletions++;
                } else {
                    possible = false;
                    break;
                }
            }

            if(possible) {
                ans = min(ans, deletions);
            }
        }
        cout << (ans == LLONG_MAX ? -1 : ans) << "\n";
    }

    return 0;
}