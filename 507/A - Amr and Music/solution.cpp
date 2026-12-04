#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, k;
    cin >> n >> k;
 
    vector<pair<int,int>> v;
 
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        v.push_back({x, i});
    }
 
    sort(v.begin(), v.end());
 
    vector<int> ans;
    int days = 0;
 
    for (auto &p : v) {
        if (days + p.first <= k) {
            days += p.first;
            ans.push_back(p.second);
        } else {
            break;
        }
    }
 
    cout << ans.size() << '
';
 
    for (int idx : ans) {
        cout << idx << ' ';
    }
    cout << '
';
 
    return 0;
}