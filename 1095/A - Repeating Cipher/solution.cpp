#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    string s;
    cin>>s;
    string ans;
    int i=0,pos=0;
    while(i<n){
        ans.push_back(s[i]);
        pos++;
        i+=pos;
    }
    cout<<ans<<"
";
    return 0;
}