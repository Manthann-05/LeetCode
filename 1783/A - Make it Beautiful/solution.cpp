#include<bits/stdc++.h>
using namespace std;
 
long long intPow(int base, int exp) {
    long long res = 1;
    for (int i = 0; i < exp; i++)
        res *= base;
    return res;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
 
        for(int i=0;i<n;i++)
            cin>>v[i];
 
        bool ans = false;
        long long prod = v[0];
        int temp[n+1];
        for(int i=1;i<n;i++){
            if(prod==intPow(v[i], i))
                prod*=v[i];
            else{
                int last = v[n - 1];
                for (int i = n - 1; i > 0; i--) {
                    v[i] = v[i - 1];
                }
                v[0] = last;
                ans = true;
                break;
            }
        }
        
        if(ans){
            cout<<"YES"<<"
";
            for(int i=0;i<n;i++)
                cout<<v[i]<<" ";
            cout<<"
";
        }
        else
            cout<<"NO"<<"
";
    }
    return 0;
}