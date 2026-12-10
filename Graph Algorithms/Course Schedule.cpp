/**
 * Problem name: Course Schedule
 * Link: https://cses.fi/problemset/task/1679
 * Author: Mehedi Rahman Mahi (mechobiral)
 */

#include<bits/stdc++.h>

using namespace std;

int main() {
  int n, m;
  cin>>n>>m;

  // Approach: Kahn's Algorithm for topological sort

  vector<vector<int>> adj(n+1);
  vector<int> indegree(n+1);

  for(int i=0; i<m; i++) {
    int a, b;
    cin>>a>>b;

    adj[a].push_back(b);
    indegree[b]++;
  }

  queue<int> q;

  vector<int> res;
  vector<bool> used(n+1);

  for(int i=1; i<=n; i++) {
    if(indegree[i]==0)
      q.push(i);
  }

  while(!q.empty()) {
    int cur=q.front();
    q.pop();

    // Cycle detected
    if(used[cur])
      break;

    used[cur] = 1;
    res.push_back(cur);

    for(auto next:adj[cur]) {
      indegree[next]--;

      if(indegree[next]==0) {
        q.push(next);
      }
    }
  }

  if(res.size()!=n) {
    cout<<"IMPOSSIBLE"<<endl;
  }

  else {
    for(auto node:res) {
      cout<<node<<" ";
    }

    cout<<endl;
  }

  return 0;
}