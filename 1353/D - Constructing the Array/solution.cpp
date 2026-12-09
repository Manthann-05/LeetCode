#include <bits/stdc++.h>
using namespace std;
 
struct Compare {
    bool operator()(pair<int,int> a, pair<int,int> b) {
        int lenA = a.second - a.first + 1;
        int lenB = b.second - b.first + 1;
 
        if (lenA != lenB)
            return lenA < lenB;
 
        return a.first > b.first;
    }
};
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> ans(n + 1);
 
    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        Compare
    > pq;
 
    pq.push({1, n});
 
    for (int i = 1; i <= n; i++) {
 
        auto [l, r] = pq.top();
        pq.pop();
 
        int mid = (l + r) / 2;
 
        ans[mid] = i;
 
        if (l <= mid - 1)
            pq.push({l, mid - 1});
 
        if (mid + 1 <= r)
            pq.push({mid + 1, r});
    }
 
    for (int i = 1; i <= n; i++) {
        cout << ans[i] << " ";
    }
 
    cout << "
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}