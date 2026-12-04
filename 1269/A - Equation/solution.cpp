#include <bits/stdc++.h>
using namespace std;
 
vector<int> seive() {
    const int N = 1e7 + 5;
    vector<int> ans(N, 0);
    for (int i = 2; i * i < N; i++) {
        if (ans[i] == 0) {
            for (int j = i * i; j < N; j += i) {
                ans[j] = 1;
            }
        }
    }
    return ans;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin >> n;
 
    const int N = 1e7 + 5;
    vector<int> result = seive();
 
    for (int i = n + 2; i < N; i++) {
        if (result[i] == 1 && result[i - n] == 1) {
            cout << i << " " << i - n << "
";
            break;
        }
    }
 
    return 0;
}