#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n, r, b;
        cin >> n >> r >> b;
 
        int groups = b + 1;
        int base = r / groups;
        int extra = r % groups;
 
        string s = "";
 
        for (int i = 0; i < groups; i++) {
            int countR = base + (extra > 0 ? 1 : 0);
            extra--;
 
            while (countR--) s += 'R';
 
            if (i < b) s += 'B'; 
        }
 
        cout << s << "
";
    }
 
    return 0;
}