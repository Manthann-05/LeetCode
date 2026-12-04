#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
 
        vector<long long> a(n), prefixMax(n), prefixSum(n);
        for (int i = 0; i < n; i++) cin >> a[i];
 
        prefixMax[0] = a[0];
        prefixSum[0] = a[0];
        for (int i = 1; i < n; i++) {
            prefixMax[i] = max(prefixMax[i - 1], a[i]);
            prefixSum[i] = prefixSum[i - 1] + a[i];
        }
 
        while (q--) {
            long long k;
            cin >> k;
 
            // Find largest index j where prefMax[j] <= k
            int j = upper_bound(prefixMax.begin(), prefixMax.end(), k) - prefixMax.begin() - 1;
 
            if (j >= 0) cout << prefixSum[j] << " ";
            else cout << 0 << " ";
        }
        cout << "
";
    }
 
    return 0;
}