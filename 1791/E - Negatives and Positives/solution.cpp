#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int neg = 0;
        long long sum = 0;
        int mn = INT_MAX;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x < 0) neg++;
            x = abs(x);
            sum += x;
            mn = min(mn, x);
        }
        if (neg % 2) sum -= 2LL * mn;
        cout << sum << '
';
    }
}