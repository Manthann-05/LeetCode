#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n);
    long long M = LLONG_MIN;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        M = max(M, a[i]);
    }
 
    long long d = 0; // gcd of differences
    for (int i = 0; i < n; ++i) {
        d = std::gcd(d, M - a[i]);
    }
 
    if (d == 0) {
        // all equal: no one stole; choose z = 1 by convention
        cout << 0 << " " << 0 << "
";
        return 0;
    }
 
    long long y = 0;
    for (int i = 0; i < n; ++i) {
        y += (M - a[i]) / d;
    }
 
    cout << y << " " << d << "
";
    return 0;
}