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
        int low=0, hi=s.length()-1;
        int len=s.length();
        while(low<=hi){
            if((s[low]=='0' && s[hi]=='1') || (s[low]=='1' && s[hi]=='0')){
                low++;
                hi--;
                len-=2;
            }
            else break;
        }
        cout<<len<<"
";
    }
    return 0;
}