#include<bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int m;
        long long moves;
        cin >> m >> moves;
 
        vector<long long> x(m), y(m);
        for (int i = 0; i < m; i++) cin >> x[i];
        for (int i = 0; i < m; i++) cin >> y[i];
 
        vector<long long> L(m), R(m);
        long long nav = INT_MIN;
 
        for (int i = 0; i < m; i++) {
            if (i == 0) L[i] = x[i];
            else L[i] = max(x[i], x[i] + L[i - 1]);
            nav = max(nav, L[i]);
        }
 
        for (int i = m - 1; i >= 0; i--) {
            if (i == m - 1) R[i] = x[i];
            else R[i] = max(x[i], x[i] + R[i + 1]);
        }
 
        if (moves % 2 == 0) {
            cout << nav << "
";
        } else {
            long long res = nav;
            for (int i = 0; i < m; i++) {
                long long cur = L[i] + R[i] - x[i] + y[i];
                if(cur > res) res = cur;
            }
            cout << res << "
";
        }
    }
    return 0;
}