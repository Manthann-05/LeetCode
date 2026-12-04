#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
 
    long long ans = 0;
    for(int i=1;i<=t;i++){
        ans += (t-i)*i+1;
    }
    cout<<ans<<"
";
 
    return 0;
}