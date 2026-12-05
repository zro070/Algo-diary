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
fi:走到第i阶的方法数
f[i]=f[i-1]+f[i-2]
初始：f[1]=1 f[2]=2
斐波那契指数增长，用到高精度
1. 结构体
2. 二维数组 f[i][j]  i:第i阶楼梯的答案 j:从低到高位的第j位数字
3. 滚动数组
*/

struct Big{
    int d[2000];
    int len;
    Big(){
        memset(d,0,sizeof(d));
        len=0;
    }
    Big(int x){
        memset(d,0,sizeof(d));
        len=0;
        while(x>0){
            d[len]=x%10;
            x/=10;
            len++;
        }
    }
    Big operator+(const Big& b){
        Big c;
        int t=0;
        int n=max(len,b.len);

        for(int i=0;i<n;i++){
            if(i<len) t+=d[i];
            if(i<b.len) t+=b.d[i];
            c.d[i]=t%10;
            t/=10;
        }
        c.len=n;
        if(t) {
            c.d[c.len]=1;
            c.len++;
        } 
        return c;
    }
    void print(){
        for(int i=len-1;i>=0;i--){
            cout<<d[i];
        }
    }
};

Big f[5010]; // 全局变量，放栈溢出

inline void solve(){
    int n;
    cin>>n;
    if(n<=2){
        cout<<n;
        return;
    }
    
    f[1]=Big(1),f[2]=Big(2);
    for(int i=3;i<=n;i++){
        f[i]=f[i-1]+f[i-2];
    }
    f[n].print();
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;
    while(T--) {
        solve();
    }
}