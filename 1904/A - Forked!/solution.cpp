#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long a, b;
        cin >> a >> b;
 
        long long xk, yk, xq, yq;
        cin >> xk >> yk >> xq >> yq;
 
        set<pair<long long,long long>> king, queen;
 
        vector<pair<long long,long long>> moves = {
            { a, b}, { a,-b}, {-a, b}, {-a,-b},
            { b, a}, { b,-a}, {-b, a}, {-b,-a}
        };
 
        for (auto [dx,dy] : moves) {
            king.insert({xk + dx, yk + dy});
            queen.insert({xq + dx, yq + dy});
        }
 
        int ans = 0;
 
        for (auto p : king) {
            if (queen.find(p) != queen.end())
                ans++;
        }
 
        cout << ans << '
';
    }
 
    return 0;
}