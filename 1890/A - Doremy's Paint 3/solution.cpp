#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
 
        sort(a.begin(), a.end());
 
        // Find first and second distinct values
        int val1 = a[0];
        int count1 = 0;
        int idx = 0;
        while (idx < n && a[idx] == val1) {
            count1++;
            idx++;
        }
 
        // Check if second distinct exists
        if (idx == n) {
            cout << "Yes
"; // Only one distinct element
            continue;
        }
 
        int val2 = a[idx];
        int count2 = 0;
        while (idx < n && a[idx] == val2) {
            count2++;
            idx++;
        }
 
        // If there is a third distinct element
        if (idx != n) {
            cout << "No
"; // More than 2 distinct elements
            continue;
        }
 
        // Check if counts differ by at most 1
        if (abs(count1 - count2) <= 1)
            cout << "Yes
";
        else
            cout << "No
";
    }
 
    return 0;
}