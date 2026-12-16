/**
 * Problem name: Increasing Subsequence
 * Link: https://cses.fi/problemset/task/1145
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int main() {
  int n;
  cin>>n;

  vector<int> v(n);
  for(int i=0; i<n; i++) {
    cin>>v[i];
  }

  vector<int> seq;
  seq.push_back(v[0]);

  for(int i=1; i<n; i++) {
    if(v[i]>seq.back()) {
      seq.push_back(v[i]);
    }

    else {
      auto lb=lower_bound(seq.begin(), seq.end(), v[i]);
      int idx=lb-seq.begin();

      seq[idx]=v[i];
    }
  }

  cout<<seq.size()<<endl;

  return 0;
}