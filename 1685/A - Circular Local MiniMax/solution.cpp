#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while(t--)
    {
        int n;
        cin >> n;
 
        vector<int> a(n);
 
        for(auto &x : a)
            cin >> x;
 
        // Odd n is impossible
        if(n % 2)
        {
            cout << "NO
";
            continue;
        }
 
        sort(a.begin(), a.end());
 
        vector<int> b(n);
 
        // Smaller half at even positions
        // Larger half at odd positions
        for(int i = 0; i < n / 2; i++)
        {
            b[2 * i] = a[i];
            b[2 * i + 1] = a[i + n / 2];
        }
 
        bool ok = true;
 
        // Check circular condition
        for(int i = 0; i < n; i++)
        {
            int left = b[(i - 1 + n) % n];
            int right = b[(i + 1) % n];
 
            if(!((left < b[i] && b[i] > right) ||
                 (left > b[i] && b[i] < right)))
            {
                ok = false;
                break;
            }
        }
 
        if(!ok)
        {
            cout << "NO
";
        }
        else
        {
            cout << "YES
";
 
            for(auto x : b)
                cout << x << " ";
 
            cout << "
";
        }
    }
 
    return 0;
}