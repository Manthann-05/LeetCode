#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string n;
    cin>>n;
    map<char,int> mp;
    string ans;
    for(auto& x:n){
        if(x=='+') continue;
        mp[x]++;
    }
    for(int i=0;i<mp['1'];i++){
        ans.append("1+");
    }
    for(int i=0;i<mp['2'];i++){
        ans.append("2+");
    }
    for(int i=0;i<mp['3'];i++){
        ans.append("3+");
    }
    ans.pop_back();
    cout<<ans<<"
";
    return 0;
}