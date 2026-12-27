#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for (auto &x : a) cin >> x;
    for (auto &x : b) cin >> x;
    int l = 0, h = 2000000000;
    while (l < h) {
        int mid = l + (h - l + 1) / 2;
        long long required = 0;
        for (int i = 0; i < n; i++) {
            required += max(0LL, 1LL * a[i] * mid - b[i]);
        }
        if (required <= k) {
            l = mid;
        } else {
            h = mid - 1;
        }
    }
    cout << l << '
';
    return 0;
}