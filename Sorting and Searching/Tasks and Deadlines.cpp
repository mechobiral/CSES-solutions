/**
 * Problem name: Tasks and Deadlines
 * Link: https://cses.fi/problemset/task/1630
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int main() {
  int n;
  cin>>n;

  vector<pair<int, int>> v(n);
  for(int i=0; i<n; i++) {
    cin>>v[i].first>>v[i].second;
  }

  sort(v.begin(), v.end());

  long long int res=0;
  long long int cur_time=0;

  for(int i=0; i<n; i++) {
    cur_time+=v[i].first;
    res+=(v[i].second-cur_time);
  }

  cout<<res<<endl;

  return 0;
}