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
 
        int count=0,temp=0;
        for(int i=0;i<n;i++){
            if(a[i]==0)
                count++;
            else 
                count=0;
 
            if(count>temp){
                temp=count;
            }
        }
        cout<<temp<<"
";
    }
}