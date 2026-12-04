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
        int left = 0, right = 0;
        int maxi = INT_MIN;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                left = i + 1;
                right = n - i;
                maxi = max(maxi,2*max(left,right));
            }
        }
        if(maxi==INT_MIN) cout<<n<<"
";
        else cout<<maxi<<"
";
    }
    return 0;
}