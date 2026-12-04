#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        int a[n];
        for(int i=0;i<n;i++)
            cin>>a[i];
 
        bool ans = true;
        if(k>=2)
            cout<<"YES"<<"
";
        else{
            for(int i=0;i<n-1;i++){
                if(a[i+1]>=a[i])
                    continue;
                else
                    ans = false;
            }
            if(ans) cout<<"YES"<<"
";
            else cout<<"NO"<<"
";
        }
    }
    return 0;
}