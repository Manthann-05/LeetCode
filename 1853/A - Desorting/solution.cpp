#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
 
        bool unsorted = false;
        for (int i = 0; i + 1 < n; i++) {
            if (a[i] > a[i + 1]) {
                unsorted = true;
                break;
            }
        }
 
        if (unsorted) {
            cout << 0 << "
";
            continue;
        }
 
        long long mn = LLONG_MAX;
        for (int i = 0; i + 1 < n; i++) {
            mn = min(mn, a[i + 1] - a[i]);
        }
 
        long long ans = mn / 2 + 1;
        cout << ans << "
";
    }
 
    return 0;
}