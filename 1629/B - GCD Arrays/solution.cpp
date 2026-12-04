#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int l,r,k;
        cin>>l>>r>>k;
        bool ans = true;
        int oddCount=0;
        if(k==0 && l==r && l==1) ans = false;
        else if(k==0 && l==r) ans = true;
        else{
            if(l%2!=1) l++;
            while(l<=r){
                oddCount++;
                l+=2;
            }
            if(oddCount>=k+1) ans = false;
        }
        if(ans) cout<<"YES
";
        else cout<<"NO
";
    }
    return 0;
}