/**
 * Problem name: Forest Queries
 * Link: https://cses.fi/problemset/task/1652
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int main() {
  int n, q;
  cin>>n>>q;

  vector<string> grid(n);
  for(int i=0; i<n; i++) {
    cin>>grid[i];
  }

  // Approach: 2D Prefix Sum

  vector<vector<long long int>> pre(n+1, vector<long long int>(n+1));

  for(int i=1; i<=n; i++) {
    for(int j=1; j<=n; j++) {
      int cur=0;

      if(grid[i-1][j-1]=='*')
        cur++;

      cur+=pre[i-1][j];
      cur+=pre[i][j-1];
      cur-=pre[i-1][j-1];

      pre[i][j]=cur;
    }
  }

  while(q--) {
    int y1, x1;
    cin>>y1>>x1;

    int y2, x2;
    cin>>y2>>x2;

    long long int sum=pre[y2][x2]-pre[y1-1][x2]-pre[y2][x1-1]+pre[y1-1][x1-1];
    cout<<sum<<endl;
  }
  
  return 0;
}