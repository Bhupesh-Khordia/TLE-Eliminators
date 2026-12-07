// https://codeforces.com/problemset/problem/1504/B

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

        string a, b;
        cin >> a >> b;

        vector<pair<ll, ll>> cnt(n, {0, 0});
        ll cntZero = 0, cntOne = 0;
        for(ll i = 0; i < n; i++) {
            if(a[i] == '1') cntOne++;
            else cntZero++;
            cnt[i] = {cntZero, cntOne};
        }

        ll i = n - 1;
        bool gotAns = false;
        bool flipped = false;
        while(i >= 0 ) {
            if((flipped && a[i] == b[i]) || (!flipped && a[i] != b[i])) {
                if(cnt[i].first != cnt[i].second) {
                    cout << "NO\n";
                    gotAns = true;
                    break;
                } else {
                    flipped = !flipped;
                }
            }
            i--;
        }
        if(!gotAns) {
            cout << "YES\n";
        }
    }

    return 0;
}