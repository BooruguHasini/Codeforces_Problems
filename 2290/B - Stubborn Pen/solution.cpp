#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,cnt=0;
	    cin>>n;
	    string s;
	    cin>>s;
	    if(s[0]=='B')
	    cnt++;
	    for(int i=1;i<n;i++){
	        if(s[i-1]==s[i])
	        cnt++;
	    }
	    cout<<cnt<<endl;
	}
 
}