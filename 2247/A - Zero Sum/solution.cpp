#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(auto& x: a) cin>>x;
 
        int pos = 0, neg = 0;
        for(auto& x: a)
            if(x==1) pos++;
            else neg++;
 
        int diff = abs(pos-neg);
        cout << ((diff % 4 == 0) ? "YES
" : "NO
");
    }
    return 0;
}