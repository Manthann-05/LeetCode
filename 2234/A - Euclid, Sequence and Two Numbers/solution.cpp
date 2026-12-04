#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> b(n);
        for(auto& x: b) cin>>x;
 
        sort(b.begin(),b.end());
        bool ans = true;
 
        for (int i = 0; i < n - 2; i++) {
            if (b[i + 2] % b[i + 1] != b[i]) {
                ans = false;
                break;
            }
        }
 
        if (ans) cout << b[n - 1] << ' ' << b[n - 2] << '
';
        else cout << -1 << '
';
    }
    return 0;
}