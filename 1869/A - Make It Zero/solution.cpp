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
        
        int s = 0;
            for(int i=0;i<n;i++){
                s = a[i]^s;
            }
 
            if(s==0) cout<<1<<"
"<<1<<" "<<n<<"
";
            else{
                if(n%2==0){
                    cout<<2<<"
";
                    cout<<1<<" "<<n<<"
";
                    cout<<1<<" "<<n<<"
";
                }
                else{
                    cout<<4<<"
";
                    cout<<1<<" "<<n<<"
";
                    cout<<1<<" "<<n-1<<"
";
                    cout<<n-1<<" "<<n<<"
";
                    cout<<n-1<<" "<<n<<"
";
                }
            }
    }
    return 0;
}