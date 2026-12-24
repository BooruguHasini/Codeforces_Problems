#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    vector<int> a(4);
	    cin>>a[0]>>a[1]>>a[2]>>a[3];
	    int mx1=max(a[0],a[1]);
	    int mx2=max(a[3],a[2]);
	    sort(a.rbegin(),a.rend());
	    if((mx1==a[0] && mx2==a[1]) || (mx1==a[1] && mx2==a[0]))
	    cout<<"YES"<<endl;
	    else
	    cout<<"NO"<<endl;
	}
 
}