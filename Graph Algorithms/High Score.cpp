/**
 * Problem name: High Score
 * Link: https://cses.fi/problemset/task/1673
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int n, m;
vector<vector<pair<int, int>>> forw_adj;
vector<vector<pair<int, int>>> backw_adj;

vector<bool> vis_start;
vector<bool> vis_end;

void bfs(int src, vector<bool>& vis, vector<vector<pair<int, int>>>& adj) {
  queue<int> q;
  q.push(src);
  
  vis[src]=true;

  while(!q.empty()) {
    int cur=q.front();
    q.pop();

    for(auto [next, cost]:adj[cur]) {
      if(!vis[next]) {
        vis[next]=true;
        q.push(next);
      }
    }
  }
}

long long int bellman_ford() {
  vector<long long int> dist(n+1, -1e18);
  dist[1]=0;

  for(int i=1; i<=n; i++) {
    for(int cur=1; cur<=n; cur++) {
      if(forw_adj[cur].empty())
        continue;

      for(auto [next, cost]:forw_adj[cur]) {
        if(dist[cur]!=-1e18 and dist[cur]+cost>dist[next]) {
          if(i==n and vis_start[cur] and vis_end[cur])
            return -1; // Cycle with positive sum detected, hence score is infinite

          dist[next]=dist[cur]+cost;
        }
      }
    }
  }

  return dist[n];
}
 
int main() {
  cin>>n>>m;

  forw_adj = vector<vector<pair<int, int>>>(n+1);
  backw_adj = vector<vector<pair<int, int>>>(n+1);

  for(int i=0; i<m; i++) {
    int a, b, x;
    cin>>a>>b>>x;

    forw_adj[a].push_back({b, x});
    backw_adj[b].push_back({a, x});
  }

  vis_start = vector<bool>(n+1);
  vis_end = vector<bool>(n+1);

  bfs(1, vis_start, forw_adj);
  bfs(n, vis_end, backw_adj);

  long long int res=bellman_ford();
  cout<<res<<endl;

  return 0;
}