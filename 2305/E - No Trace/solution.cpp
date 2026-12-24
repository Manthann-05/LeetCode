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
        map<pair<long long, long long>, long long> mpp;
        mpp[{0,0}] = 1;
        long long pr = 0, sum = 0, ans = 0;
        for(int i = 0; i < n; i++){
            char ch;
            cin>>ch;
            
            if(ch=='S') pr ^= 1;
            else{
                long long tmp;
                cin>>tmp;
                if(pr==0) sum+=tmp;
                else sum -= tmp;
            }
            ans += mpp[{pr, sum}];
            mpp[{pr, sum}]++;
        }
        cout << ans << "
";
    }
	return 0;
}