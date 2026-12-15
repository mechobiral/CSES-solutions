/**
 * Problem name: Shortest Subsequence
 * Link: https://cses.fi/problemset/task/1087
 * Author: Mehedi Rahman Mahi (mechobiral)
 */
 
#include<bits/stdc++.h>
 
using namespace std;

int main() {
  string s;
  cin>>s;

  set<char> cnt;

  string res="";

  for(auto ch:s) {
    cnt.insert(ch);

    if(cnt.size()==4) {
      res+=ch;

      cnt.clear();
    }
  }

  if(!cnt.count('A'))
    res+='A';

  else if(!cnt.count('C'))
    res+='C';

  else if(!cnt.count('G'))
    res+='G';

  else if(!cnt.count('T'))
    res+='T';

  cout<<res<<endl;
}