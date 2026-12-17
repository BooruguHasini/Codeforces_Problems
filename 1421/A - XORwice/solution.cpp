#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t,num;
	cin>>t;
	while(t--){
	int a,b;
	cin>>a>>b;
	int c=a&b;
	if(c==0)
	num=a+b;
	else
	num=(a^c)+(b^c);
	cout<<num<<endl;
}
}