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
        int i = (n-1)/2;
        if(i==2)cout<<2<<" "<<i+i<<"
";
        else cout<<2<<" "<<i<<"
";
    }
    return 0;
}