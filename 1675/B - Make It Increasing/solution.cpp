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
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
 
        int count = 0;
        for (int i = n - 2; i >= 0; i--) {
            while (a[i] >= a[i + 1] && a[i] > 0) {
                a[i] /= 2;
                count++;
            }
        }
 
        bool ok = true;
        for (int i = 0; i < n - 1; i++) {
            if (a[i] >= a[i + 1]) {
                ok = false;
                break;
            }
        }
 
        if (ok) cout << count << "
";
        else cout << -1 << "
";
    }
    return 0;
}