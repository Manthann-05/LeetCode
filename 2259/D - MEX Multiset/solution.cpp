#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        int zeros = 0;
        for (int &x : a) {
            cin >> x;
            if (x == 0) zeros++;
        }
 
        if (zeros == 1) {
            cout << "NO
";
            continue;
        }
 
        cout << "YES
";
        string ans(n, 'A');
        if (zeros == 0) {
            cout << ans << '
';
            continue;
        }
        bool zeroA = false, zeroB = false;
        for (int i = 0; i < n; i++) {
            if (a[i] == 0) {
                if (!zeroA) {
                    ans[i] = 'A';
                    zeroA = true;
                }
                else if (!zeroB) {
                    ans[i] = 'B';
                    zeroB = true;
                }
            }
            else if (a[i] == 1) {
                ans[i] = 'C';
            }
            else {
                ans[i] = 'A';
            }
        }
        cout << ans << '
';
    }
    return 0;
}