#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long H;
        cin >> n >> H;
        vector<long long> a(n);
        for (auto &x : a) cin >> x;
        sort(a.rbegin(), a.rend());
 
        long long mx = a[0];
        long long second = a[1];
        long long cycle = mx + second;
 
        long long full = H / cycle;
        long long count = full * 2;
        H %= cycle;
 
        if (H > 0) {
            count++;
            H -= mx;
        }
        if (H > 0) count++;
 
        cout << count << '
';
    }
    return 0;
}