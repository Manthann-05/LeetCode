#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        vector<pair<int,string>> a(n);
        for(auto& [cnt,s] : a){
            cin>>s;
            cnt = count(s.begin(), s.end(), '#');
        }
        sort(a.begin(), a.end(), greater<>());
        
        bool fnd = true;
        for(int i = 1; i < n; i++){
            for(int j = 0; j < m; j++){
                if(a[i].second[j]=='#' && a[i-1].second[j]=='.')
                    fnd = false;
            }
        }
        
        cout << (fnd ? "YES
" : "NO
");
    }
	return 0;
}