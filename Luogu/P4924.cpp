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
读题：旋转**子**矩阵 （2*r+1）阶
注意：x,y 读入是1-base，tmp 下标是 偏移量（0-base）

(1)找规律：坐标变换  √
顺时针 90°：(i, j) → (j, len-1-i)
逆时针 90°：(i, j) → (len-1-j, i)

(2)题解：矩形旋转，改变遍历顺序 
顺时针转:从下到上 从左到右遍历

代码：需要一个临时数组，旋转完成后再写回原数组

1 2 3     
4 5 6
7 8 9

z=0

7 4 1
8 5 2
9 6 3

*/

inline void solve(){
    int n,m,cnt=1;
    cin>>n>>m;
    vector<vi> a(n,vi(n)),tmp(n,vi(n)); // [语法]二维数组：n行 n列
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++) a[i][j]=cnt++;

    for(int i=0;i<m;i++){
        int x,y,r,z;
        cin>>x>>y>>r>>z;
        x--,y--; // [技巧]转成0-base

        int len = 2*r+1, sx=x-r, sy=y-r; // 子矩阵左上角
        // 拷贝
        for(int i=0;i<len;i++)
            for(int j=0;j<len;j++)
                tmp[i][j]=a[sx+i][sy+j]; // [x] tmp <=len 

        // 旋转写回
        for(int i=0;i<len;i++) // [x] tmp <=len 
            for(int j=0;j<len;j++)
                if(!z) a[sx+ j][sy+ len-1-i] = tmp[i][j];
                else a[sx+ len-1-j][sy+ i] = tmp[i][j];
     
    }
    
    for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(j) cout<<' ';
                cout<<a[i][j];
            }
            cout<<endl;
    }

}

signed main(){
    int T = 1;
    // cin >> T;
    while(T--) {
        solve();
    }
}