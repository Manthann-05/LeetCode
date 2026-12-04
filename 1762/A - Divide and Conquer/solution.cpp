#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        int n, sum = 0;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i];
        }
 
        if (sum % 2 == 0) {
            cout << 0 << "
";
        } else {
            int min_ops = INT_MAX;
            for (int i = 0; i < n; i++) {
                int ops = 0;
                int x = a[i];
                while ((x % 2) == (a[i] % 2)) {
                    x /= 2;
                    ops++;
                }
                min_ops = min(min_ops, ops);
            }
            cout << min_ops << "
";
        }
    }
 
    return 0;
}