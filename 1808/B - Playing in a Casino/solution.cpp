#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin >> n >> m;
 
        vector<vector<long long>> cols(m, vector<long long>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                long long x; cin >> x;
                cols[j][i] = x; 
            }
        }
 
        __int128 total = 0;
 
        for (int j = 0; j < m; ++j) {
            auto &v = cols[j];
            sort(v.begin(), v.end());
            for (int k = 0; k < n; ++k) {
                long long coeff = 2LL * (k + 1) - n - 1;
                total += (__int128)v[k] * coeff;
            }
        }
 
        long long ans = (long long) total;
        cout << ans << "
";
    }
    return 0;
}