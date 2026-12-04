#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for (int &x : a)
            cin >> x;
 
        int left = -1, right = -1;
        for (int i = 0; i < n; i++) {
            if (a[i] != 0) {
                left = i;
                break;
            }
        }
 
        for (int i = n - 1; i >= 0; i--) {
            if (a[i] != 0) {
                right = i;
                break;
            }
        }
 
        for (int i = 0; i < n; i++) {
            if (a[i] == -1) a[i] = 0;
        }
 
        if (left != -1) {
            a[left] = 1;
            a[right] = 1;
        }
 
        for (int x : a)
            cout << x << ' ';
        cout << '
';
    }
    return 0;
}