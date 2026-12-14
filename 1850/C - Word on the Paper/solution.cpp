#include <bits/stdc++.h>
using namespace std;
 
int main() {
   int t;
   cin>>t;
   vector<vector<char>> a(8,vector<char> (8));
   while(t--){
      for(int i=0;i<8;i++){
         for(int j=0;j<8;j++){
           cin>>a[i][j]; 
         }
      }
      string s;
      for(int i=0;i<8;i++){
         for(int j=0;j<8;j++){
            if(a[i][j]!='.')
            s.push_back(a[i][j]);
            }
      }
      cout<<s<<endl;
   }
}