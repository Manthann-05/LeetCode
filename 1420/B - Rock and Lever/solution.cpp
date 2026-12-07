#include <bits/stdc++.h>
using namespace std;
 
int setCounts(int n) {
    int cnt = 0;
    while (n > 0) {
        n /= 2;
        cnt++;
    }
    cnt++;
    return cnt;
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        unordered_map<int, long long> mp;
        
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            int bits = setCounts(x);
            mp[bits]++;
        }
        
        long long ans = 0;
        for (auto& m : mp) {
            long long freq = m.second;
            ans += (freq * (freq - 1)) / 2;
        }
        cout << ans << "
";
    }
    return 0;
}