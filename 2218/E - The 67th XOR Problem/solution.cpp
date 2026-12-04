#include <bits/stdc++.h>
using namespace std;
 
struct tttt {
    int ch[2];
    tttt() { ch[0] = ch[1] = -1; }
};
 
vector<tttt> rrrr;
 
void insertion(long long x) {
    int current = 0;
    for (int i = 29; i >= 0; i--) {
        int b = (x >> i) & 1;
        if (rrrr[current].ch[b] == -1) {
            rrrr[current].ch[b] = rrrr.size();
            rrrr.push_back(tttt());
        }
        current = rrrr[current].ch[b];
    }
}
 
long long queryMaximum(long long x) {
    int current = 0;
    long long result = 0;
    for (int i = 29; i >= 0; i--) {
        int b = (x >> i) & 1;
        int want = 1 - b;
        if (rrrr[current].ch[want] != -1) {
            result |= (1LL << i);
            current = rrrr[current].ch[want];
        } else {
            current = rrrr[current].ch[b];
        }
    }
    return result;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (long long i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        rrrr.clear();
        rrrr.push_back(tttt());
 
        long long answer = 0;
        for (long long i = 0; i < n; i++) {
            if (i > 0) answer = max(answer, queryMaximum(a[i]));
            insertion(a[i]);
        }
        cout << answer << "
";
    }
    return 0;
}