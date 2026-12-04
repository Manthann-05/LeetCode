#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int> boxes(n);
    for(int i=0;i<n;i++){
        cin>>boxes[i];
    }
    sort(boxes.begin(), boxes.end());
    int i=0, j=1;
    while(j<n){
        if(boxes[i] < boxes[j]){
            i++;
        }
        j++;
    }
    cout<<n-i<<endl;
    return 0;
}