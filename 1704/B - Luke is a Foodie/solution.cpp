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
        long long x;
        cin >> n >> x;
 
        long long L, R;  
        bool first = true;
        int changes = 0;
 
        for (int i = 0; i < n; i++) {
            long long a;
            cin >> a;
 
            long long li = a - x;
            long long ri = a + x;
 
            if (first) {
                L = li;
                R = ri;
                first = false;
            } else {
                long long newL = max(L, li);
                long long newR = min(R, ri);
 
                if (newL > newR) {
                    changes++;
                    L = li;
                    R = ri;
                } else {
                    L = newL;
                    R = newR;
                }
            }
        }
        cout << changes << "
";
    }
    return 0;
}