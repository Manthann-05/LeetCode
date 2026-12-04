#include <bits/stdc++.h>
using namespace std;
 
bool isValid(string s) {
    int n = s.length();
    int t = 0, m = 0;
 
    // Forward pass: Ensure every M has a T before it
    for (char c : s) {
        if (c == 'T') t++;
        else m++;
        if (m > t) return false;
    }
 
    // Backward pass: Ensure every M has a T after it
    t = 0, m = 0;
    for (int i = n - 1; i >= 0; i--) {
        if (s[i] == 'T') t++;
        else m++;
        if (m > t) return false;
    }
 
    // Final check: count of T should be exactly twice of M
    int totalT = count(s.begin(), s.end(), 'T');
    int totalM = count(s.begin(), s.end(), 'M');
    return totalT == 2 * totalM;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        if (isValid(s)) cout << "YES
";
        else cout << "NO
";
    }
    return 0;
}