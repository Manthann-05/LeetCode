#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        int n, y, r;
        cin >> n;
        cin >> y >> r;
 
        int ans = r;
        int rem = n - r;
 
        int temp = y / 2;
 
        //remaining suspended players ghalvu shaktoh
        int res = temp<rem ? temp : rem;
 
        cout << ans + res << "
";
    }
    return 0;
}