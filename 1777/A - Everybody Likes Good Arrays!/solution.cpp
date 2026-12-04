#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
            cin>>a[i];
 
        int k=0,op=0;
        for(int i=0;i<n-1;i++){
            if(a[i]%2==a[i+1]%2) k++;
            else{
                op += k;
                k=0;
            }
        }
        op+=k;
        cout<<op<<"
";
    }
    return 0;
}