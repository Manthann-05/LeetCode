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
        int min = INT_MAX;
        while(n>0){
            int rem = n%10;
            n/=10;
            if(rem<min) min = rem;
        }
        cout<<min<<"
";
    }
    return 0;
}