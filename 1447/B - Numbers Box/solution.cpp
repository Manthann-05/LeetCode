#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
 
        long long sumAbs = 0;
        long long minAbs = LLONG_MAX;
        int negCount = 0;
 
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                long long x;
                cin >> x;
 
                if(x < 0) negCount++;
 
                sumAbs += abs(x);
                minAbs = min(minAbs, abs(x));
            }
        }
 
        if(negCount % 2 == 0)
            cout << sumAbs << "
";
        else
            cout << sumAbs - 2*minAbs << "
";
    }
 
    return 0;
}