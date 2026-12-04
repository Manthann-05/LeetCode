#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n1, n2;
        string a, b, c;
 
        cin>>n1;
        cin>>a;
        cin>>n2;
        cin>>b;
        cin>>c;
 
        for(int i=0;i<c.length();i++){
            if(c[i]=='V')
                a = b[i] + a;
            else
                a = a + b[i];
        }
        cout<<a<<"
";
    }
    return 0;
}