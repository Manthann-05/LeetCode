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
 
        vector<int> a(3*n);
 
        int temp = 1;
        for(int i=0; i<3*n; i+=3) 
            a[i] = temp++;
        
        temp = 0;
        for(int i=0; i<3*n; i+=3)
            a[i+1] = n+1+2*temp++;
        
        for(int i=0; i<3*n; i+=3)
            a[i+2] = a[i+1]+1;
        
        for(int i=0; i<3*n; i++) cout<<a[i]<<" ";
        cout<<"
";
    }
    return 0;
}