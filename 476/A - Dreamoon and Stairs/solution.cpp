#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, m;
    cin >> n >> m;
 
    int minMoves = (n + 1) / 2;
 
    int ans = ((minMoves + m - 1) / m) * m;
 
    if (ans > n)
        cout << -1 << '
';
    else
        cout << ans << '
';
 
    return 0;
}