#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    int cnt = 0;
    while(n--){
        string s;
        cin>>s;
        if(s=="++X") ++cnt;
        if(s=="X++") cnt++;
        if(s=="--X") --cnt;
        if(s=="X--") cnt--;
    }
    cout<<cnt<<"
";
    return 0;
}