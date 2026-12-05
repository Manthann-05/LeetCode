#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int ans = n & -n;
        if (ans == n) {
            ans = n + 1;
        }
        if(n == 1) ans = 3;
        cout << ans << "
";
    }
 
    return 0;
}