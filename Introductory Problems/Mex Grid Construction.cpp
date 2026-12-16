/**
 * Problem name: Mex Grid Construction
 * Link: https://cses.fi/problemset/task/3419
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int main() {
  int n;
  cin>>n;

  vector<vector<int>> res(n, vector<int>(n));

  vector<set<int>> row(n);
  vector<set<int>> col(n);

  for(int i=0; i<n; i++) {
    for(int j=0; j<n; j++) {
      int mex=0;

      while(row[i].count(mex) or col[j].count(mex)) {
        mex++;
      }

      res[i][j]=mex;

      row[i].insert(mex);
      col[j].insert(mex);
    }
  }

  for(int i=0; i<n; i++) {
    for(int j=0; j<n; j++) {
      cout<<res[i][j]<<" ";
    }

    cout<<endl;
  }

  return 0;
}