#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int k = n-1;
        int ans = n&k;
        while(ans!=0){
            k = ans-1;
            ans &= (ans-1);
        }
        cout << k << "
";
    }
    return 0;
}