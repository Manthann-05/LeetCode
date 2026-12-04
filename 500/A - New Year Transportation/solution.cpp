#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,m;
    cin>>n>>m;
    vector<int> a(n-1);
    for(auto &x: a) cin>>x;
 
    int idx = 1;
    while(idx<n){
        if(idx == m){
            cout<<"YES
";
            return 0;
        }
        idx = idx + a[idx-1];
    }
    if(idx == m){
        cout<<"YES
";
        return 0;
    }
    cout<<"NO
";
    return 0;
}