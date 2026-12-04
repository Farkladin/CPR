#include "bits/stdc++.h"

constexpr ll mod = 1'000'000'007;

ll bellTr[5005][5005]; // bellTr[i][0] == bell[i] == \sum^i_{j=1} S(i,j)
void computeBellTriangle() {
    const int N = 5000;
    bellTr[0][0] = 1;
    for (int i=1; i<=N; ++i) {
        bellTr[i][0] = bellTr[i-1][i-1];
        for(int j=1; j<=i; ++j) {
            bellTr[i][j] = (bellTr[i][j-1] + bellTr[i-1][j-1]) % mod;
        }
    }
}
