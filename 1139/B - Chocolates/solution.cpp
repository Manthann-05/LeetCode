#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    vector<long long> a(n), temp(n,0);
    for(auto& x: a) cin>>x;
    long long ans = a[n-1];
    temp[n-1] = a[n-1];
    for(int i=n-2;i>=0;i--){
        if(temp[i+1]==0) break;
        if(a[i]>=temp[i+1]){
            temp[i] = temp[i+1]-1;
        }
        else{
            temp[i] = a[i];
        }
    }
    for(int i=n-2;i>=0;i--){
        if(temp[i+1]==0) break;
        ans += temp[i];
    }
    cout<<ans<<"
";
    return 0;
}