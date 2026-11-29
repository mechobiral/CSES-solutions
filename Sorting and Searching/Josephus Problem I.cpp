/**
 * Problem Name: Josephus Problem I
 * Link: https://cses.fi/problemset/task/2162
 * Author: Mehedi Rahman Mahi (mechobiral)
 */

#include<bits/stdc++.h>

using namespace std;

int main() {
  int n;
  cin>>n;

  queue<int> q;
  for(int i=1; i<=n; i++)
    q.push(i);

  bool remove=0;

  while(!q.empty()) {
    int cur=q.front();

    if(!remove) {
      q.push(cur);
    } else {
      cout<<cur<<" ";
    }

    remove=!remove;

    q.pop();
  }

  cout<<endl;

  return 0;
}
