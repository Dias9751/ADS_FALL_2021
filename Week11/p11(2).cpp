#include <iostream>  //
#include <vector>
#define MAXN 100
using namespace std;

bool used[MAXN];
int n, m, x, y, cnt=-1, l=0;
int a[MAXN][MAXN];
int b[MAXN][MAXN];

void dfs(int v){
    //cout << v + 1 << " ";
    used[v] = true;
    b[cnt][l++]=v;
    for(int i = 0; i < n; ++i){
        if(a[v][i] == 1 && !used[i]){
            dfs(i);
        }
    }
}

int main(){
    cin >> n >> m;
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j){
            b[i][j]=-1;
            a[i][j]=0;
        }
    }
    for (int i=0; i<m; i++){
        cin >> x >> y;
        if (x>y){
            a[y-1][x-1]=1;
        }else{
            a[x-1][y-1]=1;
        }
    }
    
    for(int i = 0; i < n; ++i){
        if(!used[i]){
            cnt++;
            dfs(i);
        }
    }
    cout << cnt+1 << endl;

    for(int i = 0; i < n; ++i){
        for(int j = 0; j < n; ++j){
            if (b[i][j]!=-1) cout << b[i][j]+1 << " ";
        }
        cout << endl;
    }
    
    return 0;
}