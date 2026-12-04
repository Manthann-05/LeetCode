#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
        int a[n];
 
        for(int i = 0; i < n; i++)
            cin >> a[i];
 
        int even_misplaced = 0, odd_misplaced = 0;
 
        for(int i = 0; i < n; i++) {
            if(i % 2 != a[i] % 2) {
                // Count mismatches
                if(i % 2 == 0)
                    even_misplaced++;
                else
                    odd_misplaced++;
            }
        }
 
        if(even_misplaced == odd_misplaced)
            cout << even_misplaced << endl;
        else
            cout << -1 << endl;
    }
 
    return 0;
}