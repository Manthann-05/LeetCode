#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int cnt = 0;
        bool ans = true;
        for(int i=0;i<n;i++){
            if(i>0 && i<n-1 && s[i-1]==s[i] && s[i]==s[i+1] && s[i]=='.'){
                cout<<2<<"
";
                ans = true;
                break;
            }
            else{
                if(s[i]=='.')
                    cnt++;
                ans = false;
            }
        }
        if(!ans) cout<<cnt<<"
";
    }
    return 0;
}