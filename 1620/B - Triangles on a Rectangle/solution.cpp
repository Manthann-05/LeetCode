#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long w, h;
        cin >> w >> h;
 
        long long ans = 0;
 
        for (int i = 0; i < 2; ++i) {
            int k;
            cin >> k;
            vector<long long> a(k);
            for (int j = 0; j < k; ++j) cin >> a[j];
 
            long long width = a[k - 1] - a[0];
            ans = max(ans, width * h);
        }
 
        for (int i = 0; i < 2; i++) {
            int k;
            cin >> k;
            vector<long long> a(k);
            for (int j = 0; j < k; j++) cin >> a[j];
 
            long long height = a[k - 1] - a[0];
            ans = max(ans, height * w);
        }
 
        cout << ans << "
";
    }
 
    return 0;
}