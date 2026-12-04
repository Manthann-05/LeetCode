#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
ll dist(pair<ll,ll> a, pair<ll,ll> b) {
    return abs(a.first - b.first) + abs(a.second - b.second);
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int T;
    cin >> T;
 
    while (T--) {
        ll n, m, i, j;
        cin >> n >> m >> i >> j;
 
        pair<ll,ll> s = {i, j};
 
        vector<pair<ll,ll>> c = {
            {1, 1},
            {1, m},
            {n, 1},
            {n, m}
        };
 
        ll best = -1;
        pair<ll,ll> a, b;
 
        for (int x = 0; x < 4; x++) {
            for (int y = x + 1; y < 4; y++) {
                ll cur =
                    dist(s, c[x]) +
                    dist(s, c[y]) +
                    dist(c[x], c[y]);
 
                if (cur > best) {
                    best = cur;
                    a = c[x];
                    b = c[y];
                }
            }
        }
 
        cout << a.first << ' ' << a.second << ' '
             << b.first << ' ' << b.second << '
';
    }
 
    return 0;
}