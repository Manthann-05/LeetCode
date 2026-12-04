#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string a, b;
        cin >> a >> b;
        int countA = 0, countB = 0;
        int evenA = 0, evenB = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] == '1') {
                countA++;
                if (i % 2 == 0) evenA++;
            }
            if (b[i] == '1') {
                countB++;
                if (i % 2 == 0) evenB++;
            }
        }
 
        if (countA != countB || evenA != evenB) {
            cout << "NO
";
        } else {
            cout << "YES
";
        }
    }
    return 0;
}