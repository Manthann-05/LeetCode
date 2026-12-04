#include <bits/stdc++.h>
using namespace std;
 
long long find_smallest_prime_factor(int n) ;
 
void solve();
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
 
    return 0;
}
 
long long find_smallest_prime_factor(int n) {
    if (n % 2 == 0) return 2;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return i;
    }
    return n; 
}
 
void solve() {
    int n;
    cin>>n;
 
    if (n <= 1) {
        cout << 1 << " " << n - 1 << "
"; 
        return;
    }
 
    long long p = find_smallest_prime_factor(n);
 
    if (p == n) {
        cout << 1 << " " << n - 1 << "
";
        return;
    }
 
    long long g = n / p;
    
    long long a = n - g;
    long long b = g;
 
    cout << b << " " << a << "
";
}