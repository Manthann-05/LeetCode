#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(auto &num : a) cin >> num;
        int curr = 1;
        long long extras = 0;
        for(int i : a){
            long long temp = 1LL * i - curr + extras;
            if(temp < 0){
                extras = -1;
                break;
            }
            extras = temp;
            curr++;
        }
        cout << (extras >= 0 ? "YES
" : "NO
");
    }
    return 0;
}