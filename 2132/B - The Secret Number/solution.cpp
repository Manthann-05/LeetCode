#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
 
        vector<long long> ans;
 
        // check for k = 1..18 (since 10^18 is max)
        for (int k = 1; k <= 18; k++) {
            long long d = 1;
            for (int i = 0; i < k; i++) d *= 10; // d = 10^k
            d += 1;  // divisor = 10^k + 1
 
            if (d > n) break; // no need to check further
 
            if (n % d == 0) {
                ans.push_back(n / d);
            }
        }
 
        if (ans.empty()) {
            cout << 0 << "
";
        } else {
            sort(ans.begin(), ans.end());
            cout << ans.size()<<"
";
            for (auto x : ans) cout << " " << x;
            cout << "
";
        }
    }
    return 0;
}