#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long n,m,l1,r1,l2,r2;
        cin>>n>>m>>l1>>r1>>l2>>r2;
        long long f = LLONG_MAX;
        long long c = LLONG_MAX;
        long long d = l1 - l2;
        
        if(m+d<=0) c = 0;
        else if(1-d>0) c = (m+d-d)/(1-d);
        
        if(n<=l1) f = 0;
        else if(d+1>0) f = (n-l1+d)/(d+1);
        
        if(f<=c) cout<<"Cat
";
        else cout<<"Fish
";
    }
    return 0;
}