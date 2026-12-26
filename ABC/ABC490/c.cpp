#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define dbg(x) cerr << #x << " = " << (x) << "\n";

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int w;
    cin >> w;
    string A,B;
    cin >> A;
    cin >> B;
    vector<int> C(w,0);
    vector<int> D(w,0);

    bool f = true;

    for (int i = 0; i < w; i++){
        if (A[i]=='#' || B[i]=='#'){
            f = false;
        }
    }

    for (int i = 0; i <w; i++){
        if (A[i]=='#' && B[i]=='.') {
            D[i] = 1;
            if (i>1 && A[i-1]=='.') C[i-1]=1; 
            if (i+1<w && A[i+1]=='.') C[i+1]=1; 
        } else if (B[i]=='#' && A[i]=='.'){
            C[i] = 1;
            if (i>1 && B[i-1]=='.') D[i-1]=1;
            if (i+1<w && B[i+1=='.']) D[i+1]=1;
        }
    }
    int ans = 0;

    for (int i = 0; i < w; i++){
        if (C[i]==1) ans++;
        if (D[i]==1) ans++;
    }

    for (int i = 0; i < w; i++){
        if (A[i]=='.' && B[i]=='.' && C[i]==0 && D[i]==0){
            if ((i>1 && C[i-1]==1)&&(i+1<w && C[i+1]==1)){
                ans++;
            } else if ((i>1 && D[i-1]==1)&&(i+1<w && D[i+1]==1)){
                ans++;
            }
        }
    }

    for (int i = 0; i < w; i++) {
        if (A[i]=='.' && B[i]=='.' && C[i]==0 && D[i]==0){
            if (i==0 || i==w-1){
                ans++;
            } 
        }   
    }


    if (f) {
        cout << w << endl;
    } else {
        cout << ans << endl;
    }
}

