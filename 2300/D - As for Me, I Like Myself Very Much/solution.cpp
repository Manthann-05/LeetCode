#include <bits/stdc++.h>
using namespace std;
 
int main() {
    const int MOD = 998244353;
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        long long ans = 1;
        for(int i = 1; i <= n; i++){
            int b;
            cin>>b;
            long long tmp = ans*min(i,m-b+1);
            ans = tmp%MOD;
        }
        cout<<ans<<"
";
    }
    return 0;
}