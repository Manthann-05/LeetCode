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
 
        cout << 2 << "
";
 
        int cur = n;
 
        for (int i = n - 1; i >= 1; i--) {
            cout << cur << " " << i << "
";
            cur = (cur + i + 1) / 2;
        }
    }
 
    return 0;
}