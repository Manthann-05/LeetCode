#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int a,b;
    cin>>a>>b;
    int cnt = 0;
    while(a<=b){
        cnt++;
        a *= 3;
        b *= 2;
    }
    cout<<cnt<<"
";
    return 0;
}