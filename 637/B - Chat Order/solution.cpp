#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin >> n;
    vector<string> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
 
    set<string> seen;
    vector<string> res;
 
    for (int i = n - 1; i >= 0; i--) {
        if (seen.find(a[i]) == seen.end()) {
            res.push_back(a[i]);
            seen.insert(a[i]);
        }
    }
 
    for (auto &str : res) {
        cout << str << "
";
    }
    return 0;
}