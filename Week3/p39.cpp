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
        if (cnt==0) cout << "0\n";
        else if (cnt==1){
            for (int i=0; i<h_size; i++){
            if (val[i]==y) cout << i+1 << " " << i+1 << endl;
        }
        }else if (cnt >=2){
            int sum=0;
            for (int i=0; i<h_size; i++){
                if (val[i]==y && sum==0){
                cout << i+1 << " ";
                sum++;
                }
                else if (val[i]==y && sum+1==cnt) cout << i+1 << endl;
                else if (val[i]==y && sum+1!= cnt && sum >0) sum++;
            }
        }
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