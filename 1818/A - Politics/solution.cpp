#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
 
        vector<string> votes(n);
        for (int i = 0; i < n; i++) {
            cin >> votes[i]; // Each string of length k
        }
 
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (votes[i] == votes[0]) {
                count++;
            }
        }
 
        cout << count << endl;
    }
}