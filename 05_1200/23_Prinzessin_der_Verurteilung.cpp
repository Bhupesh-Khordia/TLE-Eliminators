// https://codeforces.com/problemset/problem/1536/B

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

        // Find of length 1
        string found = "";
        for(char c = 'a'; c <= 'z'; c++) {
            if(s.find(c) == string::npos) {
                found = c;
                break;
            }
        }

        if(found != "") {
            cout << found << "\n";
            continue;
        }

        // Find of length 2
        for(char c1 = 'a'; c1 <= 'z'; c1++) {
            for(char c2 = 'a'; c2 <= 'z'; c2++) {
                string two_char = "";
                two_char += c1;
                two_char += c2;
                if(s.find(two_char) == string::npos) {
                    found = two_char;
                    break;
                }
            }
            if(found != "") {
                break;
            }
        }

        if(found != "") {
            cout << found << "\n";
            continue;
        }

        // Find of length 3
        for(char c1 = 'a'; c1 <= 'z'; c1++) {
            for(char c2 = 'a'; c2 <= 'z'; c2++) {
                for(char c3 = 'a'; c3 <= 'z'; c3++) {
                    string three_char = "";
                    three_char += c1;
                    three_char += c2;
                    three_char += c3;
                    if(s.find(three_char) == string::npos) {
                        found = three_char;
                        break;
                    }
                }
                if(found != "") {
                    break;
                }
            }
            if(found != "") {
                break;
            }
        }
        if(found != "") {
            cout << found << "\n";
            continue;
        }

        cout << "No valid substring found\n"; // This should never happen
    }

    return 0;
}