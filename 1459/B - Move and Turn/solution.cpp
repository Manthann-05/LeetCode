#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    long long n;
    cin >> n;
 
    long long a = (n + 1) / 2; 
    long long b = n / 2;      
 
    long long ans;
 
    if (n % 2 == 0)
        ans = (a + 1) * (b + 1);
    else
        ans = 2 * (a + 1) * (b + 1);
 
    cout << ans << '
';
 
    return 0;
}