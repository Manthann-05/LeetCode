#include <bits/stdc++.h>
using namespace std;
 
int main() {
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        if(n%2!=0) cout << "NO" << "
";
        else{
            bool notSame = true;
            for(int i = 1; i < n ; i++){
                if(s[i]==s[i-1]){
                    notSame = false;
                    break;
                }
            }
            
            cout << (notSame ? "NO" : "YES") << "
";
        }
    }
    return 0;
}