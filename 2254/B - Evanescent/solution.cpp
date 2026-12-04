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
        int len = 1;
        for (int i = 1; i<n; i++)
            if (s[i] != s[i - 1]) len++;
 
        int ans = len;
        for (int i = 1; i<n-1; i++) {
            int res = len;
            if (s[i] != s[i - 1]) res--;
            if (s[i] != s[i + 1]) res--;
            if (s[i - 1] != s[i + 1]) res++;
            ans = min(ans, res);
        }
        cout << ans << '
';
    }
    return 0;
}