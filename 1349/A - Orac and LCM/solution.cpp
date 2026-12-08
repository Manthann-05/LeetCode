#include <bits/stdc++.h>
using namespace std;
 
const int MAXN = 200000;
const int INF = 1e9;
 
int main() {
    int n;
    cin >> n;
 
    vector<int> a(n);
    int mx = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
 
    vector<int> spf(mx + 1);
 
    for (int i = 1; i <= mx; i++) {
        spf[i] = i;
    }
 
    for (int i = 2; i * i <= mx; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j <= mx; j += i) {
                if (spf[j] == j) {
                    spf[j] = i;
                }
            }
        }
    }
 
    vector<int> cnt(mx + 1, 0);
    vector<int> mn1(mx + 1, INF);
    vector<int> mn2(mx + 1, INF);
 
    for (int x : a) {
 
        while (x > 1) {
            int p = spf[x];
            int exponent = 0;
 
            while (x % p == 0) {
                exponent++;
                x /= p;
            }
 
            cnt[p]++;
 
            if (exponent < mn1[p]) {
                mn2[p] = mn1[p];
                mn1[p] = exponent;
            }
            else if (exponent < mn2[p]) {
                mn2[p] = exponent;
            }
        }
    }
 
    long long ans = 1;
 
    for (int p = 2; p <= mx; p++) {
 
        int exponent = 0;
 
        if (cnt[p] == n) {
            exponent = mn2[p];
        }
        else if (cnt[p] == n - 1) {
            exponent = mn1[p];
        }
 
        while (exponent--) {
            ans *= p;
        }
    }
 
    cout << ans << "
";
 
    return 0;
}