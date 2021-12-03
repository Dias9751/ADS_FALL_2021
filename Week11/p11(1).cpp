#include <iostream>    //top-sort
#include <vector>
#include <algorithm>
#define MAXN 100
using namespace std;

vector<int> ans;
bool used[MAXN];
int n, m, x, y;
int a[MAXN][MAXN];

void dfs(int v){
    used[v] = true;
    for(int i = 0; i < n; ++i){
        if(a[v][i] == 1 && !used[i]){
            dfs(i);
        }
    }
    ans.push_back(v + 1);
}

int main(){
    cin >> n >> m;
    for(int i = 0; i < n; ++i){
        for(int j = 1; j <= n; ++j){
            a[i][j]=0;
        }
    }
    for (int i=0; i<m; i++){
        cin >> x >> y;
        a[x][y]= 1;
    }
    
    for(int i = 0; i < n; ++i){
        if(!used[i]){
            dfs(i);
        }
    }

    for(int i = 0; i < ans.size(); ++i){
        cout << ans[i] << " ";
    }

    cout << endl;
    reverse(ans.begin(), ans.end());

    for(int i = 0; i < ans.size(); ++i){
        cout << ans[i] << " ";
    }


    return 0;
}