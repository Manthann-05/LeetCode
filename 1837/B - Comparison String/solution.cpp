#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        string s;
 
        cin >> n;
        cin >> s;
 
        int longest = 1;
        int cur = 1;
 
        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) {
                cur++;
            } else {
                cur = 1;
            }
 
            longest = max(longest, cur);
        }
 
        cout << longest + 1 << '
';
    }
 
    return 0;
}