/**
 * Problem Name: Room Allocation
 * Link: https://cses.fi/problemset/task/1164
 * Author: Mehedi Rahman Mahi (mechobiral)
 */

#include<bits/stdc++.h>

using namespace std;

int main() {
  int n;
  cin>>n;

  vector<vector<int>> v(n, vector<int>(3));
  for(int i=0; i<n; i++) {
    cin>>v[i][0]>>v[i][1];

    v[i][2]=i+1;
  }

  sort(v.begin(), v.end());

  // pq.first   -> departure time
  // pq.second  -> alloted room
  priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

  vector<int> res(n);
  int room_cnt=0;

  for(int i=0; i<n; i++) {
    int arrive=v[i][0];
    int depart=v[i][1];
    int idx=v[i][2]-1;

    if(pq.empty() or pq.top().first>=arrive) {
      room_cnt++;
      res[idx]=room_cnt;

      pq.push({depart, room_cnt});
    }

    else {
      int cur_room=pq.top().second;
      
      res[idx]=cur_room;

      pq.pop();
      pq.push({depart, cur_room});
    }
  }

  cout<<room_cnt<<endl;
  for(int i=0; i<n; i++) {
    cout<<res[i]<<' ';
  }

  cout<<endl;

  return 0;
}
