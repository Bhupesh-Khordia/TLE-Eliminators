// https://codeforces.com/problemset/problem/1527/B1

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

        ll zeroCount = 0;
        for(char c : s) {
            if(c == '0') {
                zeroCount++;
            }
        }

        if(zeroCount == 0) {
            cout << "DRAW\n";
            continue;
        } else if(zeroCount == 1) {
            cout << "BOB\n";
            continue;
        }

        if(n & 1 && s[n / 2] == '0') {
            cout << "ALICE\n";
        } else {
            cout << "BOB\n";
        }

    }

    return 0;
}