#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    string s;
    cin >> s;
    map<char,int> mp;
    for(char c : s)
        mp[c]++;
 
    for(auto &x : mp)
    {
        if(x.second % n != 0)
        {
            cout << -1 << "
";
            return 0;
        }
    }
    string block;
    for(auto &x : mp)
    {
        block.append(x.second / n, x.first);
    }
 
    string ans;
    for(int i = 0; i < n; i++)
        ans += block;
 
    cout << ans << "
";
 
    return 0;
}