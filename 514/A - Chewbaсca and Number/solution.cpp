#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string s;
    cin >> s;
 
    for (int i = 0; i < s.size(); i++) {
        int digit = s[i] - '0';
        if (digit > 4) {
            int inv = 9 - digit;
            if (i == 0 && inv == 0) continue;
            s[i] = inv + '0';
        }
    }
 
    cout << s << '
';
    return 0;
}