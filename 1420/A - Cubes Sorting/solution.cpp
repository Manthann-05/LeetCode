#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; 
    if(!(cin >> t)) return 0;
    while(t--) {
        int n; cin >> n;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        bool ok = false;
        for(int i=0;i+1<n;i++){
            if(a[i] <= a[i+1]) { ok = true; break; }
        }
        cout << (ok ? "YES" : "NO") << '
';
    }
    return 0;
}