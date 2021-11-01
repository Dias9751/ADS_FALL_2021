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
    void push (int number){
        for (int i=1; i<=number; i++){
            if (number % i==0){
                cnt ++;
                a[cnt]=i;
            }
        }
    }
    void check (){
        sort(a, a+cnt+1);
        
        for (int i =cnt; i>=0; i--){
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
    s.push (n);
    s.push (m);
    s.check();
    return 0;
}