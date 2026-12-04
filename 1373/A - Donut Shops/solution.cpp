#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;
 
        long long ans1 = (a < c ? 1 : -1);
        long long ans2 = (a * b > c ? b : -1);
 
        cout << ans1 << " " << ans2 << "
";
    }
 
    return 0;
}