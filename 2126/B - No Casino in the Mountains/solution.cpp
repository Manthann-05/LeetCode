#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for(int i = 0; i < n; i++)
            cin >> a[i];
 
        int ans = 0, count = 0;
        for(int i = 0; i < n; i++) {
            if(count == k) {
                ans++;
                count = 0;
                continue; // reset to avoid overlapping counts
            }
 
            if(a[i] == 0) {
                count++;
            } else {
                count = 0;
            }
        }
        if(count == k) ans++;
 
        cout << ans << "
";
    }
    return 0;
}