#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
 
    vector<int> result;
    int insertions = 0;
 
    result.push_back(a[0]);
 
    for (int i = 1; i < n; i++) {
        if (__gcd(a[i], a[i - 1]) != 1) {
            result.push_back(1); // insert 1 between them
            insertions++;
        }
        result.push_back(a[i]);
    }
 
    cout << insertions << "
";
    for (int x : result) cout << x << " ";
    cout << "
";
 
    return 0;
}