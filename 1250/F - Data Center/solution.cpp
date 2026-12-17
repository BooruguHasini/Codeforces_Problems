#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int n;
	cin>>n;
	int m=INT_MAX,i,j;
	for(i=1;i<=sqrt(n);i++){
	    if(n%i==0)
	    j=n/i;
	    m=min(m,2*(i+j));
	}
	cout<<m;
}