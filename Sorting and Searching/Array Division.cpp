/**
 * Problem name: Array Division
 * Link: https://cses.fi/problemset/task/1085
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

using lli = long long int;

bool check(lli val, const vector<int>& x, const int& k) {
  lli sum=0;
  int seg_count=1;

  for(int i=0; i<x.size(); i++) {
    if(x[i]>val)
      return 0;

    if(sum+x[i]>val) {
      seg_count++;
      sum=x[i];
    }

    else {
      sum+=x[i];
    }
  }

  return seg_count<=k;
}

int main() {
  int n, k;
  cin>>n>>k;

  vector<int> x(n);
  for(int i=0; i<n; i++) {
    cin>>x[i];
  }

  lli lo=0;
  lli hi=1e18;

  while(lo<=hi) {
    lli mid=(lo+hi)/2;

    if(check(mid, x, k)) {
      hi=mid-1;
    }

    else {
      lo=mid+1;
    }
  }

  cout<<lo<<endl;

  return 0;
}
