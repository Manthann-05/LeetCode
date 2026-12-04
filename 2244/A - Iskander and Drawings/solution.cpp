#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int ans = 0;
        for (int i = 0; i < n; ) {
            if (s[i] == '*') {
                i++;
                continue;
            }
            int l = 0;
            while (i < n && s[i] == '#') {
                l++;
                i++;
            }
            ans = max(ans, (l + 1) / 2);
        }
        cout << ans << '
';
    }
}