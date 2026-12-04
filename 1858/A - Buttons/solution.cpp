#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int T; cin >> T;
    while(T--){
        long long a, b, c;
        cin >> a >> b >> c;
 
        if (a > b) {
            cout << "First
";
        } else if (a < b) {
            cout << "Second
";
        } else {
            cout << (c % 2 ? "First
" : "Second
");
        }
    }
 
    return 0;
}