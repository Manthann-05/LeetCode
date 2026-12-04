#include <bits/stdc++.h>
using namespace std;
 
int main() {
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
        vector<int> s(n,0), bl(n,0);
        int i = 0, j = 0;
        while(s[i]!=1){
            s[i]=1;
            i+=a;
            i = i%n;
        }
        while(bl[j]!=1){
            bl[j]=1;
            j+=b;
            j = j%n;
        }
        int count = 0;
        for(int k = 0; k < n; k++){
            if(s[k]==bl[k] && s[k]==1) count++;
        }
        cout << count << "
";
    }
    return 0;
}