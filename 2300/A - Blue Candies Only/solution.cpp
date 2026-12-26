#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans = std::count(s.begin(), s.end(), 'B');
        for(int i = 1; i < n; i++){
            if(s[i]=='R' && s[i-1]=='R'){
                ans++;
                i++;
            }
        }
        cout<<ans<<"
";
    }
}