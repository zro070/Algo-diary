#include<bits/stdc++.h>
using namespace std;

using ll = long long;
#define int ll
#define vi vector<int>
#define vii vector< vector<int> >
#define pb push_back
// const int N = ;
// const int mod = ;
// const int INF = 0x3f3f3f3f;

/*
- 阶乘的递推性质

fact = mul(fact,i)   大×小 高精乘
sum = add(sum,fact)  高精加

*/

vi add(vi A,vi B){
    vi C;
    int t=0;
    for(int i=0;i<A.size() || i<B.size();i++){
        if(i<A.size()) t+=A[i];
        if(i<B.size()) t+=B[i];
        C.pb(t%10);
        t/=10;
    }
    if(t) C.pb(1); // 加法进位最多进1
    return C;
}

vi mul(vi A,int b){
    vi C;
    int t=0;
    for(int i=0;i<A.size()||t;i++){ // 进位
        if(i<A.size()) t+=A[i]*b;
        C.pb(t%10);
        t/=10;
    }
    return C;
}

inline void solve(){
    int n;
    vi fact(1,1),sum(1,0); // 初始化
    cin>>n;
    for(int i=1;i<=n;i++){
       fact = mul(fact,i);
       sum = add(sum,fact);
    }
    for(int i=sum.size()-1;i>=0;i--) cout<<sum[i];
}

signed main(){
    int T = 1;
    // cin >> T;
    while(T--) {
        solve();
    }
}