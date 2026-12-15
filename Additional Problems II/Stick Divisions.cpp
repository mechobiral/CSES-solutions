/**
 * Problem name: Stick Divisions
 * Link: https://cses.fi/problemset/task/1161
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int main() {
  int x, n;
  cin>>x>>n;

  vector<int> v(n);
  for(int i=0; i<n; i++) {
    cin>>v[i];
  }

  // Approach: Merge two sticks by smallest length until all of them are merged

  priority_queue<int, vector<int>, greater<int>> pq;

  for(int i=0; i<n; i++) {
    pq.push(v[i]);
  }

  long long int cost=0;

  while(pq.size()>1) {
    int fi=pq.top();
    pq.pop();

    int se=pq.top();
    pq.pop();

    int cur=fi+se;

    cost+=cur;

    pq.push(cur);
  }

  cout<<cost<<endl;

  return 0;
}