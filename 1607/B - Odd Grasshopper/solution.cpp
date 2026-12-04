#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long x, n;
        cin>>x>>n;
        long long num = (n/4)*4+1;
        long long temp = x;
        for(long long i=num;i<=n;i++){
            if(temp%2==0) temp = temp - i;
            else temp = temp + i;
        }
        cout<<temp<<"
";
    }
    return 0;
}