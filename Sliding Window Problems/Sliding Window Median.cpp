/**
 * Problftm name: Sliding Window Median
 * Link: https://cses.fi/problemset/task/1076
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int mid;

// Approach: Use two multisets, one for storing elements upto mid
// and the other for storing the rest
// Median will always be *(lft.rbegin())

multiset<int> lft;
multiset<int> rght;

void window_insert(int i) {
  if(lft.size()<mid) {
    lft.insert(i);
    return;
  }

  if(i<*lft.rbegin()) {
    lft.insert(i);
  }

  else {
    rght.insert(i);
  }

  if(lft.size()>mid) {
    rght.insert(*lft.rbegin());
    lft.erase(lft.find(*lft.rbegin()));
  }
}

void window_erase(int i) {
  if(lft.count(i)) {
    lft.erase(lft.find(i));
    lft.insert(*rght.begin());
    rght.erase(rght.find(*rght.begin()));
  }

  else {
    rght.erase(rght.find(i));
  }
}

int main() {
  int n, k;
  cin>>n>>k;

  mid=(k+1)/2;

  vector<int> v(n);
  for(int i=0; i<n; i++) {
    cin>>v[i];
  }

  for(int i=0; i<n; i++) {
    window_insert(v[i]);

    if(i>=k-1) {
      if(i>=k) {
        window_erase(v[i-k]);
      }

      cout<<*lft.rbegin()<<" ";
    }
  }

  cout<<endl;

  return 0;
}