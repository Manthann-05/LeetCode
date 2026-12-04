#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        int a[n*k];
        for(int i=0;i<n*k;i++)
            cin>>a[i];
 
        int index = (n + 1)/2 - 1;
        int temp = index*k;
        
        int i = 0;
        long long sum = 0;
        i += temp;
        while(i<n*k){
            sum += a[i];
            i += n - index;
        }
        cout<<sum<<"
";
    }
    return 0;
}