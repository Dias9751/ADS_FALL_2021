#include <iostream>
using namespace std;
#define MXN 100

bool used[MXN];        // граф поиск в глубину
int a[MXN][MXN];
int n;

void dfs(int v){            // v - ол вершина 
    used[v] = true;
    cout << v << " ";
    for (int i=0; i<n; i++){
        if (a[v][i] == 1 && !used[i]){
            dfs(i);
        }
    }
}

int main(){
    cin >> n;

    for(int i = 0; i < n; ++i){
        for (int j=0; j<n; j++){
            cin >> a[i][j];
        } 
    }

    dfs(0);
    return 0;
}