#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if(!(cin >> t)) return 0;
    while(t--) {
        unsigned long long a, b;
        cin >> a >> b;
        if (a == b) {
            cout << 0 << '
';
            continue;
        }
 
        unsigned long long big = max(a, b);
        unsigned long long small = min(a, b);
        if (big % small != 0) {
            cout << -1 << '
';
            continue;
        }
        unsigned long long q = big / small;
        int e = 0;
        while ((q % 2) == 0) {
            q /= 2;
            ++e;
        }
        if (q != 1) {
            cout << -1 << '
';
            continue;
        }
        int ops = e / 3 + ( (e % 3) ? 1 : 0 );
        cout << ops << '
';
    }
    return 0;
}