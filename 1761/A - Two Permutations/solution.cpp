#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
        cout<<((n==a && n==b) || (n-(a+b)>=2) ? "Yes" : "No")<<"
";
    }
    return 0;
}