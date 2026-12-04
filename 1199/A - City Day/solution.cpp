#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,x,y;
    cin>>n>>x>>y;
    vector<int> a(n);
    for(auto& x: a) cin>>x;
    for(int i=0;i<n;i++){
        bool ok = true;
 
        for(int j=max(0,i-x);j<i;j++){
            if(a[j] < a[i]) ok = false;
        }
 
        for(int j=i+1;j<=min(n-1,i+y);j++){
            if(a[j] < a[i]) ok = false;
        }
 
        if(ok){
            cout << i+1 << "
";
            return 0;
        }
    }
    return 0;
}