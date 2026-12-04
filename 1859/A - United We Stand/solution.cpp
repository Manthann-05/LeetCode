#include<bits/stdc++.h>
using namespace std;
 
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
        vector<int> b;
        vector<int> c;
        for(int i=0;i<n;i++)
            cin>>a[i];
 
        sort(a.begin(), a.end());
        if(a[0]==a[n-1]){
            cout<<-1<<"
";
            continue;
        }
        else{
            int i=1;
            while(i<n){
                if(a[i]==a[i-1]) b.push_back(a[i-1]);
                else if(a[i]>a[i-1]){
                    b.push_back(a[i-1]);
                    break;
                }
                i++;
            }
            while(i<n){
                c.push_back(a[i]);
                i++;
            }
        }
        cout<<b.size()<<" "<<c.size()<<"
";
        for(int eleb: b)
            cout<<eleb<<" ";
        cout<<"
";
        for(int elec: c)
            cout<<elec<<" ";
        cout<<"
";
    }
    return 0;
}