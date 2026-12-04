#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(2*n);
        vector<int> cnt(2 * n + 1, 0);
        for (int i = 0; i < 2*n; ++i) {
            cin >> a[i];
            cnt[a[i]]++;
        }
        int odd = 0;  
        int even = 0;
        for (int i = 1; i <= 2 * n; ++i) {
            if (cnt[i] > 0) {
                if (cnt[i] % 2 != 0) {
                    odd++;
                } else {
                    even++;
                }
            }
        }
        int ans = odd + 2 * even;
        if (odd == 0 && (even % 2 != n % 2)) {
            ans -= 2;
        }
        cout << ans << "
";
    }
    return 0;
}