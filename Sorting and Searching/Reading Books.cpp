/**
 * Problem name: Reading Books
 * Link: https://cses.fi/problemset/task/1631
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int main() {
  int n;
  cin>>n;

  vector<int> t(n);

  int mx=0;
  long long int sum=0;

  for(int i=0; i<n; i++) {
    cin>>t[i];

    mx=max(mx, t[i]);
    sum+=t[i];
  }

  long long int res=max(sum, 2ll*mx);

  cout<<res<<endl;

  return 0;
}