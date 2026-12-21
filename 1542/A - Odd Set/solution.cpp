#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	int n;
	cin>>n;
	vector<int> a(2*n);
	for(int i=0;i<(2*n);i++){
	    cin>>a[i];
	}
	int o=0,e=0;
	for(int i=0;i<(2*n);i++){
	    if(a[i]%2==0)
	        e++;
	    else
	        o++;
	}if(o==e)
	    cout<<"YES"<<endl;
	else
	    cout<<"NO"<<endl;
}
}