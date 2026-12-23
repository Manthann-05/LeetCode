#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        long long n, s;
        cin >> n >> s;
 
        long long base = n * (n + 1) / 2;
 
        if(s < base) {
            cout << -1 << "
";
            continue;
        }
 
        long long rem = s - base;
 
        if(rem % n == 0) {
            long long start = rem / n + 1;
 
            for(long long i = 0; i < n; i++) {
                cout << start + i << " ";
            }
        }
        else {
            long long start = (rem + n - 1) / n;
            long long skip = start + n * start - rem;
 
            for(long long i = start; i <= start + n; i++) {
                if(i != skip) {
                    cout << i << " ";
                }
            }
        }
 
        cout << "
";
    }
 
    return 0;
}