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
        string s;
        cin>>s;
        bool ans = true;
        for(int i=0;i<n/2;i++){
            int temp = abs(s[i]-s[n-i-1]);
            if(temp==0 || temp==2) ans = true;
            else{
                ans = false;
                break;
            }
        }
        ans ? cout<<"YES
" : cout<<"NO
";
    }
    return 0;
}