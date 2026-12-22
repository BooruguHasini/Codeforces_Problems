#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    char ch;
	    cin>>ch;
	    string s="codeforces";
	    if(s.find(ch)==string::npos)
	    cout<<"NO"<<endl;
	    else
	    cout<<"YES"<<endl;
	}
 
}