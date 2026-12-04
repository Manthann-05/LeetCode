#include <bits/stdc++.h>
using namespace std;
 
string solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    string result(n, '0');
    
    // Find global min and max
    int global_min = *min_element(a.begin(), a.end());
    int global_max = *max_element(a.begin(), a.end());
    
    // Elements that can be reached from left (as minimum of prefix)
    vector<bool> can_reach_left(n, false);
    int min_so_far = INT_MAX;
    
    for (int i = 0; i < n; i++) {
        if (a[i] < min_so_far) {
            min_so_far = a[i];
            can_reach_left[i] = true;
        }
    }
    
    // Elements that can be reached from right (as maximum of suffix)
    vector<bool> can_reach_right(n, false);
    int max_so_far = INT_MIN;
    
    for (int i = n - 1; i >= 0; i--) {
        if (a[i] > max_so_far) {
            max_so_far = a[i];
            can_reach_right[i] = true;
        }
    }
    
    // An element can be final if:
    // 1. It's global min or global max, OR
    // 2. It can be reached from left or right
    for (int i = 0; i < n; i++) {
        if (a[i] == global_min || a[i] == global_max || 
            can_reach_left[i] || can_reach_right[i]) {
            result[i] = '1';
        }
    }
    
    return result;
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while (t--) {
        cout << solve() << "
";
    }
    
    return 0;
}