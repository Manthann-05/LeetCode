#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<long long> a(n);
        for(auto& x:a) cin>>x;
        string s = "-";
        bool can = true;
        for(int i=1;i<n;i++) {
            if(a[i]<a[i-1]) {
                long long sum = a[i]+x;
                long long mult = a[i]*x;
                if(sum>=a[i-1] && mult>=a[i-1]){
                    if(sum<=mult){
                        a[i]=sum;
                        s+="+";
                    }
                    else{
                        a[i]=mult;
                        s+="*";
                    }
                }
                else if(sum >= a[i-1]){
                    a[i]=sum;
                    s+="+";
                }
                else if(mult>=a[i-1]){
                    a[i]=mult;
                    s+="*";
                }
                else{
                    can=false;
                    break;
                }
            }
            else {
                s+="-";
            }
        }
        cout<<(can ? s : "-1")<<"
";
    }
    return 0;
}