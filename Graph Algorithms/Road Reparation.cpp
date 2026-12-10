/**
 * Problem name: Road Reparation
 * Link: https://cses.fi/problemset/task/1675
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;
 
int find_root(int node, vector<int>& parent) {
  if(parent[node]==-1)
    return node;
 
  return (parent[node]=find_root(parent[node], parent));
}

int main() {
  int n, m;
  cin>>n>>m;
 
  // Approach: Find MST using Kruskal's algorithm
 
  vector<tuple<int, int, int>> v;
  
  for(int i=0; i<m; i++) {
    int a, b, c;
    cin>>a>>b>>c;
 
    v.push_back({c, a, b});
  }
 
  sort(v.begin(), v.end());
 
  vector<int> parent(n+1, -1);
 
  long long int tot = 0;
  int edges_used = 0;
 
  for(int i=0; i<m; i++) {
    int a=get<1>(v[i]);
    int b=get<2>(v[i]);
 
    int root_a=find_root(a, parent);
    int root_b=find_root(b, parent);
 
    if(root_a!=root_b) {
      parent[root_b] = root_a;
      edges_used++;
      tot+=get<0>(v[i]);
    }
  }

  // A valid MST will always have (n-1) edges
  if(edges_used!=n-1) {
    cout<<"IMPOSSIBLE"<<endl;
  }

  else {
    cout<<tot<<endl;
  }
 
  return 0;
}