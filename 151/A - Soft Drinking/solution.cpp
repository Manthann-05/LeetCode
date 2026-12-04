#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
 
    int drinks = (k * l) / nl;
    int limes = c * d;
    int salt = p / np;
 
    cout << min({drinks, limes, salt}) / n << '
';
 
    return 0;
}