#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
 
        bool canMakeAP = false;
 
        // Multiply 'a' by m
        if ((2 * b - c) % a == 0 && (2 * b - c) / a > 0)
            canMakeAP = true;
        
        // Multiply 'b' by m
        else if ((a + c) % (2 * b) == 0 && (a + c) / (2 * b) > 0)
            canMakeAP = true;
 
        // Multiply 'c' by m
        else if ((2 * b - a) % c == 0 && (2 * b - a) / c > 0)
            canMakeAP = true;
 
        cout << (canMakeAP ? "YES
" : "NO
");
    }
    return 0;
}