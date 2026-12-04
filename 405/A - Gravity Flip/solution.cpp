#include<bits/stdc++.h>
using namespace std;
 
void swap(int &n1, int &n2)
{
    int temp = n1;
    n1 = n2;
    n2 = temp;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
        cin>>a[i];
 
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]>a[j]) swap(a[i], a[j]);
        }
    }
 
    for(int it: a)
        cout<<it<<" ";
    cout<<"
";
    return 0;
}