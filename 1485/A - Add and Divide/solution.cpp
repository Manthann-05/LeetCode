#include <bits/stdc++.h>
using namespace std;
 
long long power_needed(long long a, long long base) {
    long long p = 0;
    long long val = 1;
    while (val <= a) {
        val *= base;
        p++;
        if (val > a) break;
    }
    return p;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long a, b;
        cin >> a >> b;
 
        long long ans = 1e9;
 
        for (long long i = b; i <= b + 9; i++) {
            if (i == 1) continue;
 
            long long power = power_needed(a, i);
            long long total_ops = (i - b) + power;
 
            ans = min(ans, total_ops);
        }
        
        cout << ans << "
";
    }
 
    return 0;
}