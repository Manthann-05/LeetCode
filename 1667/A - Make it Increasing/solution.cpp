#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];
 
    long long ans = LLONG_MAX;
 
    // Try placing 0 at any position as the pivot
    for (int pivot = 0; pivot < n; ++pivot) {
        long long ops = 0;
        vector<long long> b(n, 0);
 
        // Right side: strictly increasing
        for (int i = pivot + 1; i < n; ++i) {
            long long times = b[i - 1] / a[i] + 1;
            b[i] = times * a[i];
            ops += times;
        }
 
        // Left side: strictly decreasing
        for (int i = pivot - 1; i >= 0; --i) {
            long long times = abs(b[i + 1]) / a[i] + 1;
            b[i] = -times * a[i];
            ops += times;
        }
 
        ans = min(ans, ops);
    }
 
    cout << ans << "
";
    return 0;
}