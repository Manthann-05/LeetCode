#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int T;
    cin >> T;
 
    while (T--) {
        int n;
        cin >> n;
 
        vector<int> a(n + 1);
        vector<int> zeros;
 
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            if (a[i] == 0) zeros.push_back(i);
        }
 
        if (a[n] == 1) {
            cout << "NO
";
            continue;
        }
 
        cout << "YES
";
 
        vector<int> ks;
 
        int l = 1, r = n;
        int ptr = 0;
 
        while (r - l + 1 > 1) {
            while (ptr < (int)zeros.size() && zeros[ptr] < l) ptr++;
 
            int f = zeros[ptr];         
            int m = r - l + 1;
            int z = f - l + 1;           
 
            if (z == m) {
                ks.push_back(m);
                for (int i = 0; i < m - 2; i++) ks.push_back(1);
                break;
            } else {
                ks.push_back(z);
                for (int i = 0; i < z - 1; i++) ks.push_back(1);
                l = f + 1;
            }
        }
 
        vector<int> p(n + 1, 0);
        int len = n;
 
        for (int k : ks) {
            p[len] = k - 1;
            len--;
        }
 
        p[1] = 0;
 
        for (int i = 1; i <= n; i++) {
            if (i > 1) cout << ' ';
            cout << p[i];
        }
        cout << '
';
    }
 
    return 0;
}