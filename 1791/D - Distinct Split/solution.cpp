#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<int> pref(n), suff(n);
        vector<int> seen(26, 0);
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            if (seen[c] == 0) cnt++;
            seen[c]++;
            pref[i] = cnt;
        }
        fill(seen.begin(), seen.end(), 0);
        cnt = 0;
        for (int i = n - 1; i >= 0; i--) {
            int c = s[i] - 'a';
            if (seen[c] == 0) cnt++;
            seen[c]++;
            suff[i] = cnt;
        }
        int ans = 0;
        for (int i = 0; i < n - 1; i++) {
            ans = max(ans, pref[i] + suff[i+1]);
        }
        cout << ans << "
";
    }
    return 0;
}