#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        a%=2;
        b%=2;
        c%=2;
        if(a==b && b==c) cout<<1<<" "<<1<<" "<<1<<"
"; 
        else{
            if(a==b) cout<<0<<" "<<0<<" "<<1<<"
"; 
            else if(b==c) cout<<1<<" "<<0<<" "<<0<<"
"; 
            else cout<<0<<" "<<1<<" "<<0<<"
"; 
        }
    }
    return 0;
}