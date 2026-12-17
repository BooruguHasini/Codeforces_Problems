#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int n,i;
   cin>>n;
   vector<int> a(n);
   for(i=0;i<n;i++){
      cin>>a[i];
   }
   int mx=1,lp=0;
   for(i=1;i<n;i++){
      if(a[i]>a[i-1])
      mx=max(i-lp+1,mx);
      else
      lp=i;
   }
   cout<<mx;
}