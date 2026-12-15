#include<bits/stdc++.h>
using namespace std;
 
map<int,int> divisors(int n){
    map<int,int> mpp;
    for(int i=2;i*i<=n;i++){
        while(n%i==0){
            mpp[i]++;
            n/=i;
        }
    }
    if(n>1) mpp[n]++;
    return mpp;
}
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<-1<<"
";
            continue;
        }
 
        auto n1=divisors(a);
        auto n2=divisors(b);
 
        int ans=INT_MAX;
        set<int> result;
 
        for(auto [i,cnt]:n1) result.insert(i);
        for(auto [i,cnt]:n2) result.insert(i);
 
        for(int i:result){
            int x=n1[i],y=n2[i];
 
            if(x!=y){
                int val=1;
                for(int j=0;j<=min(x,y);j++) val*=i;
                ans=min(ans,val);
            }
        }
        cout<<ans<<"
";
    }
    return 0;
}