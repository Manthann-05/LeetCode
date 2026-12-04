#include <bits/stdc++.h>
using namespace std;
 
    vector<int> div(int r){
        vector<int> ans;
        int i=1;
        long long num = pow(3,i);
        while(num<=r){
            ans.push_back(num);
            i++;
            num = pow(3,i);
        }
        ans.push_back(num);
        return ans;
    }
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int l, r;
        cin >> l >> r;
        long long totalOps = 0;
        int i=1;
        long long num = pow(3,i);
        while(num<=l){
            i++;
            num = pow(3,i);
        }
        totalOps += i;
        while(num<=r){
            totalOps += (num-l)*i;
            l=num;
            num = pow(3,++i);
        }
        totalOps += (r-l)*i + i;
 
        cout << totalOps << "
";
    }
    return 0;
}