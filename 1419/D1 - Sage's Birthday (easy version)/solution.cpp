#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
 
    vector<int> a(n);
    for (auto &x : a) cin >> x;
 
    sort(a.begin(), a.end());
 
    int ans = (n - 1) / 2;
    cout << ans << '
';
 
    vector<int> b(n);
 
    for (int i = 0; i < ans; i++) {
        b[2 * i + 1] = a[i];
    }
 
    int j = 0;
    for (int i = ans; i < n; i++) {
        while (b[j] != 0) j++;
        b[j] = a[i];
    }
 
    for (auto x : b)
        cout << x << ' ';
    cout << '
';
    return 0;
}