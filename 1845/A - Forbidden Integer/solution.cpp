#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while(t--) {
        int n, k, x;
        cin >> n >> k >> x;
        
        vector<int> v;
        bool ans = true;
 
        // Case 1: If x != 1, use 1s to sum up to n
        if(x != 1) {
            for(int i = 0; i < n; i++)
                v.push_back(1);
        }
        // Case 2: x == 1, need to avoid using 1
        else {
            if(k < 2 || n < 2) {
                ans = false;
            }
            else {
                if(n % 2 == 0) {
                    for(int i = 0; i < n/2; i++)
                        v.push_back(2);
                }
                else {
                    if(k >= 3) {
                        for(int i = 0; i < (n - 3)/2; i++)
                            v.push_back(2);
                        v.push_back(3);
                    }
                    else {
                        ans = false;
                    }
                }
            }
        }
 
        if(ans) {
            cout << "YES
";
            cout << v.size() << "
";
            for(int i = 0; i < v.size(); i++)
                cout << v[i] << " ";
            cout << "
";
        }
        else {
            cout << "NO
";
        }
    }
 
    return 0;
}