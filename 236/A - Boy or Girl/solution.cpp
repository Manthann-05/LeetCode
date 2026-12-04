#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string n;
    cin>>n;
    int cnt = 0;
    vector<int> a(26, 0);
    for(int i=0;i<n.size();i++){
        if(a[n[i]-'a']==0){
            a[n[i]-'a'] = 1;
            cnt++;
        }
    }
    if(cnt%2==0) cout<<"CHAT WITH HER!
";
    else cout<<"IGNORE HIM!
";
    return 0;
}