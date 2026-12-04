#include<bits/stdc++.h>
using namespace std;
 
int walking(long long x1, long long y1, long long x2, long long y2){
    long long ans = 0;
    if(x1==x2 && y1==y2){
        return 0;
    }
    else{
        while(y1<y2){
            x1++;
            y1++;
            ans++;
        }
        if(x2>x1 || y2<y1) {
            return -1;
        }
        while(x1>x2){
            x1--;
            ans++;
        }
    }
    return ans;
}
int main()
{
    long long t;
    cin>>t;
    while(t--){
        long long a,b,c,d;
        cin>>a>>b>>c>>d;
 
        long long count = walking(a,b,c,d);
        cout<<count<<"
";
    }
}