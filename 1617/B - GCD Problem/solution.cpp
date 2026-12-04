#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
 
        bool found = false;
 
        // Try all c from 1 to n-2 (since a + b + c = n)
        for (int c = 1; c <= n - 2; ++c) {
            int rem = n - c;
 
            // Try all a from 1 to rem-1, b = rem - a
            for (int a = 1; a < rem; ++a) {
                int b = rem - a;
 
                if (a != b && b != c && a != c && __gcd(a, b) == c) {
                    cout << a << " " << b << " " << c << "
";
                    found = true;
                    break;
                }
            }
 
            if (found) break;
        }
 
        if (!found) {
            cout << -1 << "
";  // No valid triplet found
        }
    }
 
    return 0;
}