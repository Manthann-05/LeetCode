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
            
        long long max=0, min=0;
        for(int i=0;i<n;i++)
            max += ceil((double) a[i]/x);
 
        long long tempSum = 0;
        for(int i=0;i<n;i++){
            min += a[i]/x; 
            if(a[i]%x!=0) tempSum += a[i]%x;
        }
 
        min += ceil((double) tempSum/x);
        cout<<min<<" "<<max<<"
";
    }
    return 0;
}