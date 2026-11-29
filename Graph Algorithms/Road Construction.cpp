/**
 * Problem Name: Road Construction
 * Link: https://cses.fi/problemset/task/1676
 * Author: Mehedi Rahman Mahi (mechobiral)
 */

#include<bits/stdc++.h>

using namespace std;

int find_root(int node, vector<int>& parent) {
  if(parent[node]==-1)
    return node;

  return (parent[node]=find_root(parent[node], parent));
  // parent[node] = parent[parent[node]] = ... = node(root)
}

int main() {
  int n, m;
  cin>>n>>m;

  // Approach: DSU
  // Keep track of root of each subgraph
  // Consider root of a subgraph the first element of it existing
  // If a and b both have the same root then they belong to the same graph
  // Else attatch the `b` subgraph to the `a` subgraph

  vector<int> parent(n+1, -1);
  vector<int> comp_size(n+1, 1);

  int mx_comp_size=0;
  int cur_comp=n;

  for(int i=0; i<m; i++) {
    int a, b;
    cin>>a>>b;

    int root_a=find_root(a, parent);
    int root_b=find_root(b, parent);

    if(root_a!=root_b) {
      comp_size[root_a]+=comp_size[root_b];
      cur_comp--;
      parent[root_b]=root_a;
      mx_comp_size=max(mx_comp_size, comp_size[root_a]);
    }

    cout<<cur_comp<<" "<<mx_comp_size<<endl;
  }

  return 0;
}
