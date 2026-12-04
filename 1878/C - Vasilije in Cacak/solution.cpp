#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long n,k,x;
        cin>>n>>k>>x;
        long long minSum = k*(1+k)/2;
        long long maxSum = n*(1+n)/2;
        if(x>=minSum && x<=maxSum){
            long long temp = maxSum-(n-k)*(1+n-k)/2;
            if(temp>=x) cout<<"YES
";
            else cout<<"NO
";
        }
        else cout<<"NO
";
    }
    return 0;
}