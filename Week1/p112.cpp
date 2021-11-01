#include <iostream>
#include <algorithm>
#define null 1e9
using namespace std;

struct st{
    int a[10000];
    int cnt;
    st(){
        cnt=-1;
        for (int i=0; i<10000; i++){
            a[i]=null;
        }
    }
    void push (int number, int n_and_m){
        for (int i=number; i<=n_and_m; i++){
            if (i % number==0){
                cnt ++;
                a[cnt]=i;
            }
        }
    }
    void check (){
        sort(a, a+cnt+1);
        
        for (int i =0; i<=cnt; i++){
            if (a[i]==a[i+1]){
                cout << a[i];
                break;
            }
        }
    }
};
int main(){
    st s;
    int m, n;
    cin >> n >> m;
    int nm = n*m;
    s.push (n, nm);
    s.push (m, nm);
    s.check();
    return 0;
}