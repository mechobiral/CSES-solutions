/**
 * Problem name: Flight Discount
 * Link: https://cses.fi/problemset/task/1195
 * Author: Mehedi Rahman Mahi (mechobiral)
 */

#include<bits/stdc++.h>

using namespace std;

using lli = long long int;

int main() {
  int n, m;
  cin>>n>>m;

  vector<vector<pair<int, int>>> adj(n+1);

  for(int i=0; i<m; i++) {
  	int a, b, c;
  	cin>>a>>b>>c;

  	adj[a].push_back({b, c});
  }

  // cost[i][0] = distance from 1 to i without ticket
  // cost[i][1] = distance from 1 to i with ticket
  vector<vector<lli>> cost(n+1, vector<lli>(2, 1e18));
  cost[1][0]=0;

  // tuple<cost, node, used>
  priority_queue<tuple<lli, int, bool>, vector<tuple<lli, int, bool>>, greater<tuple<lli, int, bool>>> pq;
  pq.push({0, 1, 0});

  while(!pq.empty()) {
  	auto [cur_cost, cur_node, used]=pq.top();
  	pq.pop();

  	if(cur_cost>cost[cur_node][used])
  		continue;

  	for(auto [next_node, next_cost]:adj[cur_node]) {
  		// 1. Leave it as it is
  		if(cost[cur_node][used]+next_cost<cost[next_node][used]) {
  			cost[next_node][used]=cost[cur_node][used]+next_cost;
  			pq.push({cost[next_node][used], next_node, used});
  		}

  		// 2. Ticket is not used yet, use it
  		if(used==0 and cost[cur_node][0]+(next_cost/2)<cost[next_node][1]) {
  			cost[next_node][1]=cost[cur_node][0]+(next_cost/2);
  			pq.push({cost[next_node][1], next_node, 1});
  		}
  	}
  }

  cout<<cost[n][1]<<endl;

  return 0;
}