#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int a = 0, b = 0;
	for(int i = 1; i <= 5; i++){
	    for(int j = 1; j <= 5; j++){
	        int x;
	        cin>>x;
	        if(x==1){
	            a = i;
	            b = j;
	        }
	    }
	}
	cout << abs(3-a) + abs(3-b) << "
";
}