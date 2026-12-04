#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        int total0 = 0, total1 = 0;
        for (char c : s) {
            if (c == '0') total0++;
            else total1++;
        }
        int temp = 0;
        int res = 0;
        for (int k = 0; k <= n; ++k) {
            if (temp <= total1 && (k - temp) <= total0) {
                res = k;
            }
            if (k < n && s[k] == '0') temp++;
        }
        cout << (n - res) << '
';
    }
    return 0;
}