#include <iostream>
#include <queue>   // нам будет нужна очереть что бы зделать граф в ширину
using namespace std;
#define MXN 100

bool used[MXN];        // граф поиск в глубину
int a[MXN][MXN];
int n;



int main(){
    cin >> n;

    for(int i = 0; i < n; ++i){
        for (int j=0; j<n; j++){
            cin >> a[i][j];
        } 
    }

    queue <int> q;
    q.push(0);   // здесь добавляем первую вершину и говорим
    used[0] = true; // и говорим что мы его посещали
    cout << 0 << " ";
    
    while (!q.empty()){
        int cur = q.front();
        q.pop();
        for (int i=0; i<n; i++){
            if (a[cur][i]==1 && !used[i]){
                q.push(i);
                used[i] = true;
                cout << i << " ";
            } 
        }
    }
    return 0;
}