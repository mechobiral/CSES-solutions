/**
 * Problem name: Sliding Window Minimum
 * Link: https://cses.fi/problemset/task/3221
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

using lli = long long int;
 
int main() {
  int n, k;
  cin>>n>>k;

  lli x, a, b, c;
  cin>>x>>a>>b>>c;

  // Approach: monotonic deque

  // {value, index}
  deque<pair<lli, int>> dq;
  vector<lli> v(n);

  lli ans=0;

  v[0]=x;
  dq.push_back({x, 0});

  // Handle first window manually

  for(int i=1; i<k; i++) {
    v[i]=(a*v[i-1]+b)%c;

    while(!dq.empty() and dq.back().first>v[i])
      dq.pop_back();

    dq.push_back({v[i], i});
  }

  ans = dq.front().first;

  // Handle remaining window
  
  for(int i=k; i<n; i++) {
    while(!dq.empty() and dq.front().second<=i-k) {
      dq.pop_front();
    }

    v[i]=(a*v[i-1]+b)%c;

    while(!dq.empty() and dq.back().first>v[i]) {
      dq.pop_back();
    }

    dq.push_back({v[i], i});

    ans = ans^(dq.front().first);
  }

  cout<<ans<<endl;
 
  return 0;
}