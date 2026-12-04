#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    vector<int> a(n), ans(n);
 
    long long sum = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        ans[i] = a[i] / 2;      
        sum += ans[i];
    }
 
    for (int i = 0; i < n && sum != 0; i++) {
        if (a[i] & 1) {         // odd number
            if (sum > 0 && a[i] < 0) {
                ans[i]--;
                sum--;
            }
            else if (sum < 0 && a[i] > 0) {
                ans[i]++;
                sum++;
            }
        }
    }
 
    for (int x : ans)
        cout << x << '
';
}