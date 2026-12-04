#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s;
    cin>>s;
    string t;
    bool ans = false;
    while(cin>>t){
        if(ans) continue;
        if(s[0]==t[0] || s[1]==t[1]) ans = true;
    }
    ans ? cout<<"YES
" : cout<<"NO
";
    return 0;
}