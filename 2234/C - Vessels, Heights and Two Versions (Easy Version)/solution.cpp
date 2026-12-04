#include <bits/stdc++.h>
using namespace std;
 
void sol(vector<long long>& h, vector<long long>& ans, int n){
    for (int k = 0; k < n; k++) {
        int m = n - 1;
 
        vector<long long> res;
        res.reserve(n);
 
        res.push_back(h[k]);
 
        for (int t = 1; t < m; t++) {
            res.push_back(h[(k + t) % n]);
        }
 
        res.push_back(h[(k - 1 + n) % n]);
 
        vector<long long> pref(m + 1);
        vector<long long> suff(m + 1);
 
        long long maxi = 0;
        for (int i = 0; i < m; i++) {
            maxi = max(maxi, res[i]);
            pref[i + 1] = maxi;
        }
 
        maxi = 0;
        for (int i = m; i >= 0; i--) {
            maxi = max(maxi, res[i]);
            suff[i] = maxi;
        }
 
        long long result = 0;
        for (int i = 1; i <= m; i++) {
            result += min(pref[i], suff[i]);
        }
 
        ans[k] = result;
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> h(n);
        for (auto& x: h) cin >> x;
        
        vector<long long> ans(n);
        sol(h,ans,n);
 
        for (int i = 0; i < n; i++) {
            cout << ans[i] << ' ';
        }
        cout << '
';
    }
    return 0;
}