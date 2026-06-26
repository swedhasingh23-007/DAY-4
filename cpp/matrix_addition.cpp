#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int r,c; if(!(cin>>r>>c)) return 0;
    vector<vector<long long>> A(r, vector<long long>(c)), B(r, vector<long long>(c));
    for(int i=0;i<r;++i) for(int j=0;j<c;++j) cin>>A[i][j];
    for(int i=0;i<r;++i) for(int j=0;j<c;++j) cin>>B[i][j];
    for(int i=0;i<r;++i){
        for(int j=0;j<c;++j){ cout<<A[i][j]+B[i][j]; if(j+1<c) cout<<" "; }
        cout<<"\n";
    }
    return 0;
}
