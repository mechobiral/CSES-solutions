/**
 * Problem name: Hidden Permutation
 * Link: https://cses.fi/problemset/task/3139
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int ask(int x, int y) {
  cout<<"? "<<x<<" "<<y<<endl;
  cout.flush();

  string resp;
  cin>>resp;

  return resp=="YES";
}

int main() {
  int n;
  cin>>n;

  vector<int> v(n);
  for(int i=0; i<n; i++) {
    v[i]=i+1;
  }

  stable_sort(v.begin(), v.end(), [](int x, int y) {
    return ask(x, y);
  });

  vector<int> res(n);

  for(int i=0; i<n; i++) {
    res[v[i]-1]=i+1;
  }

  cout<<"! ";
  for(int i=0; i<n; i++) {
    cout<<res[i]<<" ";
  }

  cout<<endl;
}