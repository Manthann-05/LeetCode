#include <bits/stdc++.h>
using namespace std;
 
long long countPairs(vector<int>& a, int k) {
    long long cnt = 0;
    int n = a.size();
    int l = 0, r = n - 1;
    while (l < r) {
        if (a[l] + a[r] <= k) {
            cnt += (r - l); // all pairs (l, l+1..r)
            l++;
        } else {
            r--;
        }
    }
    return cnt;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        int n, x, y;
        cin >> n >> x >> y;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
 
        sort(a.begin(), a.end());
 
        long long ans = countPairs(a, y) - countPairs(a, x - 1);
        cout << ans << "
";
    }
    return 0;
}