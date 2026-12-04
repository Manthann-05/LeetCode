#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long diff = abs(a-b);
        if(diff==0 || a==0 || b==0) cout<<diff<<" "<<0;
        else{
            long long rem1 = a%diff;
            long long rem2 = b%diff;
 
            if(rem1 > diff/2) cout<<diff<<" "<<diff-rem1;
            else cout<<diff<<" "<<rem1;
        }
        cout<<"
";
    }
    return 0;
}