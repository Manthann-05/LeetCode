#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int ans=0;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
            ans^=a[i];
        }
        int Xor=0;
        for(int num: a)
            Xor ^= num^ans;
        if(Xor==0) cout<<ans<<"
";
        else cout<<-1<<"
";
    }
    return 0;
}