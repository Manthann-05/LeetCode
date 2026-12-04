#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s;
    cin>>s;
    bool change = true;
    for(int i=s.size();i>0;i--){
        int temp = (int)s[i];
        if(temp>=97 && temp<=122){
            change = false;
            break;
        }
    }
    if(!change){
        cout<<s<<"
";
        return 0;
    }
    string ans;
    for(int i=0;i<s.size();i++){
        int temp = (int)s[i];
        if(temp>=97 && temp<=122){
            char s1 = toupper(s[i]);
            ans.push_back(s1);
        }
        else{
            char s2 = tolower(s[i]);
            ans.push_back(s2);
        }
    }
    cout<<ans<<"
";
    return 0;
}