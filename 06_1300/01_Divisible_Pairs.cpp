#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        ll n, x , y;
        cin >> n >> x >> y;

        vector<ll> arr(n);
        for(ll i = 0; i < n; i++) {
            cin >> arr[i];
        }

        vector<pair<ll, ll>> modYX(n);
        for(ll i = 0; i < n; i++) {
            modYX[i] = {arr[i] % y, arr[i] % x};
        }

        sort(modYX.begin(), modYX.end());

        // We want count pairs st modY equal and modX sum = x
        
        map<ll, ll> modXCount;
        modXCount[modYX[0].second]++;
        ll ans = 0;
        for(ll i = 1; i < n; i++) {
            if(modYX[i].first == modYX[i - 1].first) {
                ll complement = (x - modYX[i].second) % x;
                if(modXCount.find(complement) != modXCount.end()) {
                    ans += modXCount[complement];
                }
            } else {
                modXCount.clear();
            }
            modXCount[modYX[i].second]++;
        }

        cout << ans << "\n";
    }

    return 0;
}