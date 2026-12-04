#include <bits/stdc++.h>
using namespace std;
 
string even_odd_game(vector<int>& a){
 
        int n = a.size();
 
        sort(a.begin(), a.end(), greater<int>());
 
        long long alice = 0, bob = 0;
 
        for(int i = 0; i < n; i++) {
 
            // Alice's turn
            if(i % 2 == 0) {
                if(a[i] % 2 == 0) {
                    alice += a[i];
                }
            }
            // Bob's turn
            else {
                if(a[i] % 2 == 1) {
                    bob += a[i];
                }
            }
        }
 
        if(alice > bob) {
            return "Alice";
        }
        else if(bob > alice) {
            return "Bob";
        }
        else {
            return "Tie";
        }
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
 
        cout << even_odd_game(a) << "
";
    }
    return 0;
}