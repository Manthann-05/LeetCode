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
        vector<long long> a(n + 1), prefix(n + 1, 0);
 
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            prefix[i] = prefix[i - 1] + a[i];
        }
 
        long long totalSum = prefix[n];
 
        while (q--) {
            int l, r, k;
            cin >> l >> r >> k;
 
            long long rangeSum = prefix[r] - prefix[l - 1];
            long long Sum = totalSum - rangeSum + 1LL * (r - l + 1) * k;
 
            if (Sum % 2 != 0)
                cout << "YES
";
            else
                cout << "NO
";
        }
    }
    return 0;
}