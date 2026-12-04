#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n, x;
        cin>>n>>x;
        
        vector<int> a(n);
        for(int i=0;i<n;i++)
            cin>>a[i];
 
        sort(a.begin(),a.end());
        int max = INT_MAX, ind = 0;;
        for(int i=1;i<n;i++){
            int temp = a[i]-a[i-1];
            if(temp > x){
                if((n-i+ind)<=max)
                    max = n-i+ind;
                ind = i;
            }
        }
        int res = ind;
        if(res<=max) max=res;
 
        if(max!=INT_MAX) cout<<max<<"
";
        else cout<<0<<"
";
    }
    return 0;
}