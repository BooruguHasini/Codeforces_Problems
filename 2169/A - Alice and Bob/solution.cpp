#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,a;
	    cin>>n>>a;
	    vector<int> arr(n);
	    for(int i=0;i<n;i++)
	        cin>>arr[i];
	    int cg=0,cl=0;
	    for(int i=0;i<n;i++){
	        if(arr[i]>a)
	            cg++;
	        else if(arr[i]<a)
	            cl++;
	    }if(cg>=cl)
	    cout<<(a+1)<<endl;
	    else
	    cout<<(a-1)<<endl;
	}
    return 0;
}