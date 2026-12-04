#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int m, n;
    cin >> m >> n;
 
    vector<vector<int>> B(m, vector<int>(n));
 
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> B[i][j];
        }
    }
 
    vector<vector<int>> A(m, vector<int>(n, 1));
 
    // Apply constraints from zeros in B
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (B[i][j] == 0) {
                for (int k = 0; k < n; k++) {
                    A[i][k] = 0;
                }
                for (int k = 0; k < m; k++) {
                    A[k][j] = 0;
                }
            }
        }
    }
 
    // Build matrix C from A
    vector<vector<int>> C(m, vector<int>(n, 0));
 
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
 
            int val = 0;
 
            for (int k = 0; k < n; k++) {
                val |= A[i][k];
            }
 
            for (int k = 0; k < m; k++) {
                val |= A[k][j];
            }
 
            C[i][j] = val;
        }
    }
 
    if (C != B) {
        cout << "NO
";
        return 0;
    }
 
    cout << "YES
";
 
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << " ";
        }
        cout << "
";
    }
 
    return 0;
}