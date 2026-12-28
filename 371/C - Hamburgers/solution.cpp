#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
int main() {
    string s;
    cin >> s;
    ll nb, ns, nc;
    cin >> nb >> ns >> nc;
    ll pb, ps, pc;
    cin >> pb >> ps >> pc;
    ll r;
    cin >> r;
    ll b = 0, sausage = 0, c = 0;
    for (char ch : s) {
        if (ch == 'B') b++;
        else if (ch == 'S') sausage++;
        else c++;
    }
    auto canMake = [&](ll x) -> bool {
        ll needB = max(0LL, b * x - nb);
        ll needS = max(0LL, sausage * x - ns);
        ll needC = max(0LL, c * x - nc);
 
        ll cost = needB * pb + needS * ps + needC * pc;
 
        return cost <= r;
    };
 
    ll low = 0, high = 1e13;
    ll ans = 0;
    while (low <= high) {
        ll mid = low + (high - low) / 2;
 
        if (canMake(mid)) {
            ans = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    cout << ans << '
';
    return 0;
}