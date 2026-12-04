#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        int ans = 18;
 
        // Case 1: ending in 00 or 50
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '0') {
                for (int j = i - 1; j >= 0; j--) {
                    if (s[j] == '0' || s[j] == '5') {
                        ans = min(ans,(n-j-2));
                        break;
                    }
                }
            }
        }
 
            // Case 2: ending in 25 or 75
            for (int i = n - 1; i >= 0; i--) {
                if (s[i] == '5') {
                    for (int j = i - 1; j >= 0; j--) {
                        if (s[j] == '2' || s[j] == '7') {
                            ans = min(ans,(n - j - 2));
                            break;
                        }
                    }
                }
            }
        cout << ans << "
";
    }
 
    return 0;
}