#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(auto& x : a) cin>>x;
        int ones = 0, zeros = 0, twos = 0;
        for(auto& x : a){
            if(x&1) ones++;
            else if(x%4==0) zeros++;
            else twos++;
        }
        cout<<max({ones, zeros, twos})<<'
';
    }
    return 0;
}