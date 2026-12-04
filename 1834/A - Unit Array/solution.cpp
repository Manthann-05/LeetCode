#include<bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        int sum = 0, neg_count = 0;
 
        for(int i = 0; i < n; ++i) {
            cin >> a[i];
            sum += a[i];
            if(a[i] == -1)
                neg_count++;
        }
 
        int count = 0;
 
        // To make sum ≥ 0, we may need to flip some -1 to 1
        while(sum < 0) {
            sum += 2; // changing -1 to 1 increases sum by 2
            count++;
            neg_count--; // as one -1 is flipped
        }
 
        // Now check product
        if((neg_count % 2) != 0)
            count++;
 
        cout << count << "
";
    }
 
    return 0;
}