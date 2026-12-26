#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define dbg(x) cerr << #x << " = " << (x) << "\n";

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    vector<int> A(N);
    vector<int> B(N);
    for (int i =0 ; i < N; i++) cin >> A[i];
    for (int i =0; i < N; i++) cin >> B[i];
    vector<int> C(2*N);
    for(int i = 0; i < N; i++) C[i] = A[i];
    for (int i = N; i < 2*N; i++) C[i] = A[i-N];
    int ans = 0;
    for (int i = 0; i < N; i++){
        int sum = 0;
        for (int j = i; j < i+N; j++){
            if (C[j] == B[j-i]) sum++;
            //cout << C[j] << B[j-i]<< endl; 
        }
        ans= max(ans, sum);
    }
    cout << ans << endl;
}

