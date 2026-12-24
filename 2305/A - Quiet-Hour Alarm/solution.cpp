#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int a, d, l, r, k;
        cin>>a>>d>>l>>r>>k;
        long long ans = a, cnt = 0;
        bool fnd = true;
        while(k!=cnt){
            if(ans>=l && ans<=r){
                fnd = false;
                ans = r+1;
            }
            else ans+=d;
            cnt++;
        }
        if(fnd) ans-=d;
        cout<<ans<<"
";
    }
	return 0;
}