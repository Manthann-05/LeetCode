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
        int n, c;
        cin>>n>>c;
        vector<int> a(n);
        for(int i = 0; i<n; i++){
            cin>>a[i];
            a[i] += i + 1;
        }
        sort(a.begin(),a.end());
        int i = 0, ans = 0;
        while(i < n && c - a[i] >= 0){
            c -= a[i];
            ans++;
            i++;
        }
        cout << ans << "
";
    }
    return 0;
}