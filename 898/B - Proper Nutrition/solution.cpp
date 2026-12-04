#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int a;
    cin>>a;
    int b;
    cin>>b;
    if(n%a==0) {
        cout<<"YES
";
        cout<<n/a<<" "<<0<<"
";
    }
    else if(n%b==0){
        cout<<"YES
";
        cout<<0<<" "<<n/b<<"
";
    } 
    else if(n<a+b) cout<<"NO
";
    else{
        bool ans=false;
        int aCount=0, bCount=0;
        int eq = 0;
        while(n>=eq){
            aCount++;
            bCount++;
            eq = a*aCount + b*bCount;
            int rem = n-eq;
            if(rem>=0){
                if(rem%a==0) {
                    ans = true;
                    aCount+=rem/a;
                    break;
                }
                else if(rem%b==0) {
                    ans = true;
                    bCount+=rem/b;
                    break;
                }
            }
        }
        if(ans){
            cout<<"YES
";
            cout<<aCount<<" "<<bCount<<"
";
        } else cout<<"NO
";
    }
    return 0;
}