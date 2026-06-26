#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; if(!(cin>>n)) return 0;
    if(n<2){ cout<<"Not enough elements\n"; return 0; }
    long long first = LLONG_MIN, second = LLONG_MIN;
    for(int i=0;i<n;++i){ long long x; cin>>x; if(x>first){ second=first; first=x; } else if(x>second && x<first) second=x; }
    if(second==LLONG_MIN) cout<<"No second largest\n"; else cout<<second<<"\n";
    return 0;
}
