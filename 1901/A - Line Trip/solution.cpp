#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        int a[n];
        for(int i=0;i<n;i++)
            cin>>a[i];
        
        int dist=0, max=0;
        for(int i=0;i<n;i++){
            if(i>0 && i<n) dist=a[i]-a[i-1];
            else dist=a[0];
            
            if(dist>max) max=dist;
        }
        if((2*abs(a[n-1]-x))>max) max = (2*abs(a[n-1]-x));
        cout<<max<<"
";
    }
    return 0;
}