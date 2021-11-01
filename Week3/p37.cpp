#include <iostream>
using namespace std;

struct heap{
    int val[100000];
    int h_size, cnt;
    heap(){
        h_size=0;
        cnt=0;
    }
    void add1(int x){
        val[h_size++]=x;
    }
    void add2(int y){
        for (int i=0; i<h_size; i++){
            if (val[i]==y) cnt++;
        }
        if (cnt>0) cout << "YES\n";
        else cout << "NO\n";
        cnt =0;
    }
};

int main(){
    heap h;

    int a, b, x, y;
    cin >> a >> b;
    for(int i=0; i<a; i++){
        cin >> x;
        h.add1(x);
    }
    for (int i=0; i<b; i++){
        cin >> y;
        h.add2(y);
    }
    return 0;
}