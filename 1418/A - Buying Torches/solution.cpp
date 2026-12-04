#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long x,y,k;
        cin>>x>>y>>k;
        long long A = k*(y+1) - 1;
        long long B = x - 1;
        long long temp = (A + B - 1) / B; 
        cout<<temp+k<<"
";
    }
    return 0;
}