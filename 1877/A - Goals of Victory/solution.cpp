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
        int a[n-1];
        for(int i=0;i<n-1;i++)
            cin>>a[i];
 
        int efficiency = 0;
        for(int i=0;i<n-1;i++)
            efficiency+=a[i];
 
        cout<<-efficiency<<"
";
    }
    return 0;
}