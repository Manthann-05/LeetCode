#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int cnt4 = 0, cnt7 = 0;
    while(true){
        int rem = n - 4 * cnt4;
        if(rem < 0){
            cout << -1 << "
";
            return 0;
        }
        if(rem % 7 == 0){
            cnt7 = rem / 7;
            break;
        }
        cnt4++;
    }
    string ans(cnt4, '4');
    ans += string(cnt7, '7');
    cout << ans << "
";
    return 0;
}