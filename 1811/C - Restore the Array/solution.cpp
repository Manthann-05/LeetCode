#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> b(n - 1);
        for(auto &x : b) cin >> x;
 
        vector<int> ans;
        ans.push_back(b[0]);
        for(int i = 0; i < n - 2; i++) ans.push_back(min(b[i], b[i + 1]));
        ans.push_back(b[n - 2]);
 
        for(auto x : ans) cout << x << " ";
        cout << "
";
    }
    return 0;
}