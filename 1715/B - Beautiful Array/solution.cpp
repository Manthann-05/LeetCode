#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) {
        long long n, k, b, s;
        cin >> n >> k >> b >> s;
 
        long long minSum = k * b;
        long long maxSum = k * b + (k - 1) * n;
 
        if (s < minSum || s > maxSum) {
            cout << -1 << "
";
            continue;
        }
 
        vector<long long> ans(n, 0);
 
        ans[n - 1] = minSum;
 
        long long remaining = s - minSum;
 
        for (int i = 0; i < n; i++) {
            long long add = min(remaining, k - 1);
            ans[i] += add;
            remaining -= add;
        }
 
        for (long long x : ans) cout << x << " ";
        cout << "
";
    }
    return 0;
}