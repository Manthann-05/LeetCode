#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long test;
    cin>>test;
    while(test--){
        long long n, k, t;
        cin>>n>>k>>t;
        vector<long long> a(n);
        for(long long i=0;i<n;++i)
            cin>>a[i];
 
        long long count=0, temp=0;
        long long ans=0;
        for(long long i=0;i<n;++i){
            if(a[i]<=t)
                ++count;
            else{
                temp = count - k + 1;
                if(temp>=0) ans += temp*(temp + 1)/2;
                count = 0;
            }
        }
        if(count!=0){
            temp = count - k + 1;
            if(temp>=0) ans += temp*(temp + 1)/2;
        }
        cout<<ans<<"
";
    }
    return 0;
}