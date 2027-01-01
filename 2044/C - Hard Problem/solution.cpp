#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int m,a,b,c,n;
	    long long int cnt=0;
	    cin>>m>>a>>b>>c;
	    
	    int t1=min(m,a);
	    int t2=min(m,b);
	    
	    cnt+=(t1+t2);
	    
	    int rem=(m-t1)+(m-t2);
	    cnt+=min(c,rem);
	    
	    cout<<cnt<<endl;
	    
	}
 
}