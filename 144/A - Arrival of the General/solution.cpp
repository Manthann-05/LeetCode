#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
 
    vector<int> a(n);
 
    int maxi = 0, mini = 0;
 
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
 
        if(a[i] > a[maxi])
            maxi = i;
 
        if(a[i] <= a[mini])
            mini = i;
    }
 
    if(maxi < mini)
        cout << maxi + n - mini - 1 << "
";
    else
        cout << maxi + n - mini - 2 << "
";
 
    return 0;
}