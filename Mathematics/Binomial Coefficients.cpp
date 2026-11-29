/**
 * Problem Name: Binomial Coefficients
 * Link: https://cses.fi/problemset/task/1079
 * Author: Mehedi Rahman Mahi (mechobiral)
 */

#include<bits/stdc++.h>

using namespace std;

const int MOD = 1e9+7;

vector<long long int> fact(1e6+10);

void precompute_fact() {
  fact[0]=1;

  for(int i=1; i<=1e6; i++) {
    fact[i]=(i*fact[i-1])%MOD;
  }
}

long long int binpow(int a, int b) {
  long long int res=1;
  long long int pw=a;

  for(int i=0; i<=30; i++) {
    if(b&(1<<i)) {
      res=(res*pw)%MOD;
    }

    pw=(pw*pw)%MOD;
  }

  return res;
}

long long int nCr(int n, int r) {
  return fact[n]*binpow((fact[r]*fact[n-r])%MOD, MOD-2)%MOD;
}

int main() {
  precompute_fact();

  int n;
  cin>>n;

  while(n--) {
    int a, b;
    cin>>a>>b;

    cout<<nCr(a, b)<<endl;
  }

  return 0;
}
