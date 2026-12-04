#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int tc;
    cin >> tc;
 
    while (tc--) {
        string s, t;
        cin >> s >> t;
 
        map<char, int> mpp;
        map<char, int> mpp2;
        for(char c: s)
            mpp[c]++;
 
        for(char c: t)
            mpp2[c]++;
 
 
        string filtered = "";
        for (char c : s) {
            if (t.find(c) != string::npos)
                filtered += c;
        }
 
        string uniqueStr = "";
        for (char c : filtered) {
            if (mpp[c]!=mpp2[c]) {
                mpp[c]--;
            }
            else uniqueStr += c;
        }
 
        if (uniqueStr == t)
            cout << "YES
";
        else
            cout << "NO
";
    }
 
    return 0;
}