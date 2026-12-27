#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b,n,c=0;
	    cin>>a>>b>>n;
	    while(a<=n && b<=n){
	        c++;
	        if(a<=b)
	            a+=b;
	        else
	            b+=a;
	    }
	    cout<<c<<endl;
	}
 
}