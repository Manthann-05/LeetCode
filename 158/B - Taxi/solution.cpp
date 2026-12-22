#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    map<int,int> mpp;
    for(auto &x : a) {
        cin >> x;
        mpp[x]++;
    }
    int ans = mpp[4];
    
    int x = min(mpp[3], mpp[1]);
    ans += mpp[3];
    mpp[1] -= x;
    
    ans += mpp[2] / 2;
    mpp[2] %= 2;
 
    if(mpp[2]) {
        ans++;
        mpp[1] = max(0, mpp[1] - 2);
    }
 
    ans += (mpp[1] + 3) / 4;
    cout << ans << '
';
    return 0;
}