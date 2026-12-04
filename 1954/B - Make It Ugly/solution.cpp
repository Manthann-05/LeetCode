#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n);
        for (int &x : a) cin >> x;
 
        bool allSame = true;
        for (int i = 1; i < n; i++) {
            if (a[i] != a[0]) {
                allSame = false;
                break;
            }
        }
 
        if (allSame) {
            cout << -1 << '
';
            continue;
        }
 
        int ans = n;
        int cnt = 0;
 
        for (int i = 0; i < n; i++) {
            if (a[i] == a[0]) {
                cnt++;
            } else {
                ans = min(ans, cnt);
                cnt = 0;
            }
        }
 
        ans = min(ans, cnt);
 
        cout << ans << '
';
    }
 
    return 0;
}