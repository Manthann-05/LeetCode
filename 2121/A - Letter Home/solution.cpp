#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,s;
        cin>>n>>s;
        int x[n];
        for(int i=0;i<n;i++)
            cin>>x[i];
 
        if(n==1) cout<<abs(s-x[0])<<"
";
        else if(n>=2){
            if(s>x[0] && s<x[n-1] && (x[n-1]-s)<=(s-x[0]))
            cout<<x[n-1]-s+(x[n-1]-x[0])<<"
";
            else if(s>x[0] && s<x[n-1] && (x[n-1]-s)>(s-x[0]))
            cout<<s-x[0]+(x[n-1]-x[0])<<"
";
            else if(s<=x[0]) cout<<x[n-1]-s<<"
";
            else cout<<s-x[0]<<"
";
        }
    }
    return 0;
}