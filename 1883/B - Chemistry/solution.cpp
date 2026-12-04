#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
 
    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
 
        vector<int> freq(26, 0);
        for (char c : s)
            freq[c - 'a']++;
 
        int odd_count = 0;
        for (int f : freq)
            if (f % 2 != 0)
                odd_count++;
 
        // We need at most one odd character to form a palindrome
        int min_deletions_needed = max(0, odd_count - 1);
 
        if (k >= min_deletions_needed && k <= n - 1) {
            cout << "YES
";
        } else {
            cout << "NO
";
        }
    }
 
    return 0;
}