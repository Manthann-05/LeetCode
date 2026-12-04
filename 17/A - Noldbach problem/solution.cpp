#include <bits/stdc++.h>
using namespace std;
 
// Generate primes using Sieve of Eratosthenes
vector<bool> getPrimes(int n) {
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;
 
    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i)
                isPrime[j] = false;
        }
    }
    return isPrime;
}
 
bool specialPrimes(int n, int k) {
    vector<bool> isPrime = getPrimes(n);
    vector<int> primes;
 
    // collect all primes ≤ n
    for (int i = 2; i <= n; i++) {
        if (isPrime[i])
            primes.push_back(i);
    }
 
    int count = 0;
 
    // check if prime[i] + prime[i+1] + 1 is also prime and ≤ n
    for (int i = 0; i + 1 < primes.size(); i++) {
        int candidate = primes[i] + primes[i + 1] + 1;
        if (candidate <= n && isPrime[candidate]) {
            count++;
        }
    }
 
    return count >= k;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n, k;
    cin >> n >> k;
 
    if (specialPrimes(n, k))
        cout << "YES
";
    else
        cout << "NO
";
 
    return 0;
}