#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        long long n;
        int k;
        cin >> n >> k;
        string s, z;
        cin >> s >> z;
        long long S = 0, Z = 0, X = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') S++;
            if (z[i] == '1') Z++;
            if (s[i] != z[i]) X++;
        }
 
        long long temp = (1 << k) + 1;
        long long final = 0;
 
        if (k & 1) {
            long long cnt = temp / 3;
            final = cnt * ( ( S * (n-S) ) + ( Z * (n-Z) ) + ( X * (n-X) ) );
        } else {
            long long res = temp / 3;
            long long x = res + 1;
            long long y = res + 1;
            long long z = res;
            final = x * S * (n-S) + y * Z * (n-Z) + z * X * (n-X);
        }
        cout << final << '
';
    }
    return 0;
}