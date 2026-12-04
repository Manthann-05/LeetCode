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
        vector<int> a(n), b(n*(n-1)/2);
 
        for(int i=0;i<n*(n-1)/2;i++)
            cin>>b[i];
 
        sort(b.begin(), b.end());  // O(nlogn)
 
        int temp = 0, j=0;
        for(int i=0;i<n;i++){
            temp = n-i-1;
            a[i] = b[j];
            j+=temp;
        }
        a[n-1] = a[n-2]; // O(n)
 
        for(int i=0;i<n;i++)
            cout<<a[i]<<" ";
        cout<<"
";
    }
    return 0;
}