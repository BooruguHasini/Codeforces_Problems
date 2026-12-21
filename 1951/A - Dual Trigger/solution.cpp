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
	    for(int i=0;i<n;i++){
	        if(s[i]&1)
	            cnt++;
	    }
	    if(cnt&1)
	        cout<<"NO"<<endl;
	    else if(cnt==2 && s.find("11")!=string::npos)
	        cout<<"NO"<<endl;
	    else
	        cout<<"YES"<<endl;
	}
 
}