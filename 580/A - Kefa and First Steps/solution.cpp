#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n; 
    cin>>n;
    vector<int> a(n);
    for(auto& x : a) cin>>x;
    int l = 0, ans = 1;
    for(int r = 1; r < n; r++){
        if(a[r]<a[r-1]){
            ans = max(ans, r-l);
            l = r;
        }
    }
    ans = max(ans, n-l);
    cout<<ans<<"
";
}