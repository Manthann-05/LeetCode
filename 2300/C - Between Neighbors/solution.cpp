#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n, q;
        cin>>n>>q;
        vector<int> a(n+1);
        set<pair<int,int>> st;
        for(int i = 1; i <= n; i++){
            cin>>a[i];
            st.insert({a[i],i});
        }
        while(q--){
            int num;
            cin>>num;
            if(num==2){
                int x;
                cin>>x;
                int lo = st.begin()->second;
                int hi = st.rbegin()->second;
                int f = st.begin()->first, s = st.rbegin()->first;
                if(x < f || x > s){
                    cout<<-1<<"
";
                    continue;
                }
                if(lo==hi) hi = (lo==1 ? 2 : 1);
                while(abs(lo-hi)>1){
                    int m = lo + (hi-lo)/2;
                    if(a[m]<=x) lo=m;
                    else hi = m;
                }
                cout<<min(lo,hi)<<"
";
            }
            else{
                int p, v;
                cin>>p>>v;
                st.erase({a[p], p});
                a[p] = v;
                st.insert({a[p], p});
            }
        }
    }
    return 0;
}