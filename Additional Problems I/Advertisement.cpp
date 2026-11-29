/**
 * Problem Name: Advertisement
 * Link: https://cses.fi/problemset/task/1142
 * Author: Mehedi Rahman Mahi (mechobiral)
 */

#include<bits/stdc++.h>

using namespace std;

int main() {
  int n;
  cin>>n;

  vector<int> k(n);
  for(int i=0; i<n; i++)
    cin>>k[i];

  // Approach: use monotone stack to find the nearest smaller fence
  // of the current fence
  // Another example with monotone stack: https://cses.fi/problemset/task/1645

  stack<int> st;
  vector<long long int> area(n);

  // Left to right
  for(int i=0; i<n; i++) {
    while(!st.empty() and k[st.top()]>=k[i])
      st.pop();

    int height = k[i];
    int width = st.empty()? i+1 : i-st.top();

    area[i] = 1ll*height*width;

    st.push(i);
  }

  while(!st.empty()) {
    st.pop();
  }

  // Right to left
  for(int i=n-1; i>=0; i--) {
    while(!st.empty() and k[st.top()]>=k[i])
      st.pop();

    int height = k[i];
    int width = st.empty()? n-i : st.top()-i;

    area[i]+=1ll*height*(width-1);

    st.push(i);
  }

  cout<<*(max_element(area.begin(), area.end()))<<endl;

  return 0;
}
