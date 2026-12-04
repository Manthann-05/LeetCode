#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long n;
        cin >> n;
 
        if (n < 4 || n % 2 != 0) {
            cout << "-1
";
            continue;
        }
 
        long long min = (n + 5) / 6;
        long long max = n / 4;
 
        if (n % 4 != 0 && n % 6 != 0 && n % 6 != 2 && n % 6 != 4)
            cout << "-1
";
        else
            cout << min << " " << max<< "
";
    }
}