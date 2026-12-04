#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    map<string, int> st;
    while(t--){
        string s;
        cin>>s;
    
        if(st.find(s) != st.end()){
            st[s]++;
            cout<<s<<st[s]<<"
";
        }
        else{
            cout<<"OK
";
            st.insert({s, 0});
        }
    }
    return 0;
}