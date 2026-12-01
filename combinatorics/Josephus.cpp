#include "bits/stdc++.h"
using namespace std;

int Josephus () {
    int N,K,m; cin>>N>>K>>m; // m 번째 제거 후 시작, 총 N개, K 번째 마다 제거
    int ans=1;
    for(int i=2;i<=N;++i){
        int x=(K-1)%i+1;
        ans=(x+ans-1)%i+1;
    }
    
    return (N*10000 - (K - m) + ans - 1) % N + 1;
}
