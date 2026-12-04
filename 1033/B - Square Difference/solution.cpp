#include <bits/stdc++.h>
using namespace std;
 
bool isPrime(long long n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
 
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        long long sum = 0;
        if (b == 1) sum = a * a - b * b;
        else sum = (a % b) * (a + b);
 
        if (isPrime(sum)) cout << "YES
";
        else cout << "NO
";
    }
    return 0;
}