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
 
        int ab = 0, ba = 0;
        for (int i = 0; i + 1 < s.size(); i++) {
            if (s[i] == 'a' && s[i + 1] == 'b') ab++;
            if (s[i] == 'b' && s[i + 1] == 'a') ba++;
        }
 
        if (ab != ba) {
            // just flip the first character
            if (s[0] == 'a') s[0] = 'b';
            else s[0] = 'a';
        }
 
        cout << s << "
";
    }
    return 0;
}