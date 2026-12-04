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
 
        vector<string> grid(n);
        for (int i = 0; i < n; i++) {
            cin >> grid[i];
        }
 
        long long ans = 0;
 
        for (int i = 0; i < n / 2; i++) {
            for (int j = i; j < n - i - 1; j++) {
 
                int ones = 0;
                ones += (grid[i][j] == '1');
                ones += (grid[j][n - 1 - i] == '1');
                ones += (grid[n - 1 - i][n - 1 - j] == '1');
                ones += (grid[n - 1 - j][i] == '1');
 
                ans += min(ones, 4 - ones);
            }
        }
 
        cout << ans << '
';
    }
}