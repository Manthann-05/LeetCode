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
        int a[n];
        for(int i=0;i<n;i++)
            cin>>a[i];
 
        bool found = true;
        for(int i=1;i<n-1;i++){
            if(a[i]>a[i-1] && a[i]>a[i+1]){
                found=true;
                cout<<"YES
";
                cout<<i<<" "<<i+1<<" "<<i+2<<"
";
                break;
            }
            else found = false;
        }
        if(!found) cout<<"NO
";
    }
    return 0;
}