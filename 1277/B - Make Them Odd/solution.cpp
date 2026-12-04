#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (auto &x : a) cin >> x;
        set<long long> st;
        for (long long x : a) {
            if (x % 2 == 0)
                st.insert(x);
        }
        long long moves = 0;
        while (!st.empty()) {
            long long x = *st.rbegin();
            st.erase(x);
 
            long long half = x / 2;
            moves++;
 
            if (half % 2 == 0)
                st.insert(half);
        }
 
        cout << moves << "
";
    }
 
    return 0;
}