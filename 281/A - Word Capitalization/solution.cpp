#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string n;
    cin>>n;
    string ans;
    for(int i=0;i<n.size();i++){
        if(i==0){
            int temp = n[0];
            if(temp>=65 && temp<=90) ans.push_back(n[0]);
            else ans.push_back((char)temp-32);
            continue;
        }
        ans.push_back(n[i]);
    }
    cout<<ans<<"
";
    return 0;
}