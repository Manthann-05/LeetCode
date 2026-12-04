#include <bits/stdc++.h>
using namespace std;
using int64 = long long;
using i128 = __int128;
 
// Function: sum of digits from 1..n
long long sumDigits(long long n) {
    if (n <= 0) return 0;
    long long res = 0, f = 1;
    while (f <= n) {
        long long higher = n / (f * 10);
        long long cur = (n / f) % 10;
        long long lower = n % f;
 
        res += higher * 45 * f;
        res += cur * (cur - 1) / 2 * f;
        res += cur * (lower + 1);
 
        f *= 10;
    }
    return res;
}
 
// Function: sum of digits in [l..r]
long long sumDigitsRange(long long l, long long r) {
    if (l > r) return 0;
    return sumDigits(r) - sumDigits(l - 1);
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        long long k;
        cin >> k;
 
        long long sum = 0;
        long long len = 1;
        long long cnt = 9;
        long long blockDigits = cnt * len;
 
        // Step 1: skip full blocks
        while (k > blockDigits) {
            long long l = (len == 1 ? 1 : (long long)pow(10, len - 1));
            long long r = (long long)pow(10, len) - 1;
            sum += sumDigitsRange(l, r);
 
            k -= blockDigits;
            len++;
            cnt *= 10;
            blockDigits = cnt * len;
        }
 
        // Step 2: inside the block of 'len'-digit numbers
        long long start = (len == 1 ? 1 : (long long)pow(10, len - 1));
        long long fullNums = k / len;  // full numbers we can include
        long long rem = k % len;       // extra digits from the next number
 
        if (fullNums > 0) {
            sum += sumDigitsRange(start, start + fullNums - 1);
        }
 
        if (rem > 0) {
            long long num = start + fullNums;
            string s = to_string(num);
            for (int i = 0; i < rem; i++) sum += (s[i] - '0');
        }
 
        cout << sum << "
";
    }
    return 0;
}