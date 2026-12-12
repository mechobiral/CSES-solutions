/**
 * Problem name: Counting Bits
 * Link: https://cses.fi/problemset/task/1146
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

using lli = long long int;
 
int main() {
  lli n;
  cin>>n;

  /*
   * Idea: Read from top to bottom for each column
   *
   * 0 0 0
   * 0 0 1
   * 0 1 0
   * 0 1 1
   * 1 0 0
   * 1 0 1
   * 1 1 0
   * 1 1 1
   */

  lli cnt = 0;

  for(lli div=2, bits=1; div<=(n+1)*2; div*=2, bits*=2) {
    lli full = (n+1)/div;
    lli cur_bits = full*bits;

    lli partial=(n+1)%div;
    if(partial>div/2 and partial<div)
      cur_bits+=(partial-(div/2));

    cnt+=cur_bits;
  }

  cout<<cnt<<endl;
 
  return 0;
}