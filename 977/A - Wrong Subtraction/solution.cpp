#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,k;
    cin>>n>>k;
    while(k>0){
        int rem = n%10;
        if(rem!=0){
            n--;
            k--;
        }
        else{
            n/=10;
            k--;
        }
    }
    cout<<n<<"
";
    return 0;
}