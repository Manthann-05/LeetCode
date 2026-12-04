#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    while(n--){
        string s;
        cin>>s;
        int first = s[0]-'1'; 
        int second = s.size()*(1+s.size())/2;
        cout<<first*10+second<<"
";
    }
    return 0;
}