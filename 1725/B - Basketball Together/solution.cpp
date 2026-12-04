#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    long long n, d;
    cin >> n >> d;
    vector<long long> a(n);
    for(int i=0;i<n;i++) cin >> a[i];
 
    sort(a.begin(), a.end());
    long long rem = n, ans = 0;
    for(int i = n-1; i >= 0; i--) {
        long long temp = d / a[i] + 1;
        if(temp <= rem) {
            rem -= temp;
            ans++;
        } else {
            break;
        }
    }
    cout << ans << "
";
    return 0;
}